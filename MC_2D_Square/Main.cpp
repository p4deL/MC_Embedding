/*
 * Main.cpp
 *
 *  Created on: 2020-12-03
 *      Author: padelhardt
 */

#include <chrono>
#include <cstring>
#include <iomanip>
#include <sys/stat.h>
#include "Parameters.hpp"
#include "Lookup/Probabilities.hpp"
#include "Lookup/Powers.hpp"
#include "Utilities/Data_IO.hpp"
#include "Utilities/Position.hpp"
#include "Utilities/Random.hpp"
#include "Utilities/State.hpp"
#include "Utilities/Stats.hpp"
#include "MC_Run.hpp"

// ===== Main ======================================================================================================= //
/** \addtogroup Main
 *  @{
 */

/** initialize lookup tables (cosine, powers for reference integral, target and rift probabilities) */
void tab_init ()
{
    double_sided_zeta_norm = 1. / (2*zeta(GAMMA)-1.);
    reference_integral = n_pow(2*zeta(RHO)-1., 2*N-2);

    for(int pos_x = 0; pos_x < tab_base; ++pos_x) {
        // use .at() instead of [] to check ranges when initializing
        tab_value_inv_rift.at(pos_x) = slow_prob_inv_rift(pos_x);
        tab_value_ref.at(pos_x) = slow_pow_ref(pos_x);

        for (int pos_y = 0; pos_y <= pos_x; ++pos_y) {
            // linearized array as only upper triangle needs to be saved.
            //int sign = 0;
            //((pos_x+pos_y)%2) ? sign = 1 : sign = -1;
            //tab_value.at((pos_x + 1) * pos_x / 2 + pos_y) = sign * slow_pow(pos{pos_x, pos_y});
            tab_value.at((pos_x + 1) * pos_x / 2 + pos_y) = slow_pow(pos{pos_x, pos_y});
        }

        #ifndef GS
            #if !defined KX && !defined KY
            for (int pos_y = -tab_base; pos_y <= tab_base; ++pos_y) {
                tab_value_cosine.at(pos_x).at(tab_base+pos_y) = slow_cos_k(pos{pos_x, pos_y});
            }
            #endif
        #endif

    }
}


/** pass command line parameters to variables */
void start_param_use(int numb_of_arguments, const char *argfield[]) {
    for (int i = 1; i < numb_of_arguments; i++) {
        if (strstr(argfield[i], "-sigma")) {
            SIGMA = atof(argfield[i + 1]);
            ALPHA = DIM + SIGMA;
            sigmaSet = true;
        }

        if (strstr(argfield[i], "-rho")) {
            RHO = atof(argfield[i + 1]);
            rhoSet = true;
        }

        if (strstr(argfield[i], "-gamma")) {
           GAMMA = atof(argfield[i + 1]);
           gammaSet = true;
        }

        if (strstr(argfield[i], "-kx")) {
            kx = atof(argfield[i + 1]);
            kxSet = true;
        }

        if (strstr(argfield[i], "-ky")) {
            ky = atof(argfield[i + 1]);
            kySet = true;
        }

        if (strstr(argfield[i], "-N")) {
            if (N != atof(argfield[i + 1]) && !strstr(argfield[i], "-Nsteps")) {
                std::cerr << "don't abuse me\n";
                std::abort();
            }
        }

        if (strstr(argfield[i], "-walltime")) {
            uint64_t walltime = atof(argfield[i+1]);
            // walltime should be greater than two times walltime, so that there is enough time for the slurm_script
            // to do postprocessing
            if (walltime <= 2*weight_adjusting_time) {
                std::cerr << "Walltime must be at least > 2*init_runtime for -walltime option\n";
                std::abort();
            }

            // calc num_steps for current run (subtract two times init runtime)
            infinite_run = false;
            num_steps = static_cast<double>(walltime-2*weight_adjusting_time)/print_time * print_stepsize;

        }

        if (strstr(argfield[i], "-prift")) {
            rift_probability = atof(argfield[i + 1]);
        }

        if (strstr(argfield[i], "-dseed")) {
            data_run_seed = atof(argfield[i + 1]);
            seed_externally_set = true;
        }

        if (strstr(argfield[i], "-wseed")) {
            weight_run_seed = atof(argfield[i + 1]);
            wseed_externally_set = true;
        }

        if (strstr(argfield[i], "-Nsteps")) {
            num_steps = atof(argfield[i + 1]);
            infinite_run = false;
            num_steps_externally_set = true;
        }

        if (strstr(argfield[i], "-infinite")) {
            infinite_run = true;
            infinite_run_externally_set = true;
        }

        if (strstr(argfield[i], "-target")) {
            output_file_path = argfield[i + 1];
            if (!output_file_path.empty() && output_file_path.back() != '/')
                output_file_path += '/';

            // Check if folder is accessible
            struct stat buffer;
            if (stat(output_file_path.c_str(), &buffer) != 0) {
                std::cerr << "ERROR: Target folder does not exist. Exiting..." << std::endl;
                throw std::ios_base::failure("Target folder not accessible.");
            }
        }
    }

    if (infinite_run_externally_set && num_steps_externally_set) {
        std::cerr
                << "Conflicting arguments: Program set to run infinitely long, but also maximum number of steps given!"
                << std::endl;
        exit(1);
    }

}


/** initialize filenames, constants, states, set precision and checks whether there are previous calculations available.
 *  Calculate weight constant in trial run and start the actual mc run afterwards.
 */
int main(int argc, const char *argv[]) {
    /* Init parameters */
    start_param_use(argc, argv);

    if ( !sigmaSet ) {
        std::cerr << "Set value for sigma!" << std::endl;
        exit(1);
    }
    if ( !rhoSet ) {
        // Setting rho ALPHA/2 for values of ALPHA <= 7
        // Maximum value of RHO necessary due to problems in convergence for larger ALPHA, high orders
        if ( ALPHA >= 9  )
            RHO = 3.5;
        else if ( ALPHA >= 7  )
            RHO = 3;
        else
            RHO = ALPHA / 2;

        // Minimum value for AF interactions where sigma < 2 is allowed!
        if ( ALPHA <= 2 )
            RHO = 1.1;

        std::cerr << "# No value for RHO set, using RHO=" << RHO << std::endl;
    }
    if ( !gammaSet ) {
        GAMMA = RHO;
        std::cerr << "# No value for GAMMA set, using GAMMA=" << GAMMA << std::endl;
    }

    #ifndef GS
        #ifndef KX
            if ( !kxSet ) {
                std::cerr << "Set value for kx!" << std::endl;
                exit(1);
            }
        #endif

        #ifndef KY
            if ( !kySet ) {
                std::cerr << "Set value for ky!" << std::endl;
                exit(1);
            }
        #endif
    #endif

    init_output_filename(data_run_seed);
    init_steps_output_filename(data_run_seed);
    tab_init(); // init lookup table for powers

    // Set output precisions
    output_file << std::setprecision(std::numeric_limits<double>::max_digits10);
    std::cout.precision(std::numeric_limits<double>::max_digits10);

    std::cout << "# K = (" << kx << ", " << ky << " )" << std::endl;
    std::cout << "# N=" << N << ", O=" << ORDER << std::endl;

    // initialize somehow
    for (int j = 0; j != N; ++j)
        curr_state[j] = pos{j, 0};

    bool prev_calc_avail = check_and_load_previous_calculations();

    if (!prev_calc_avail) {
        auto start = std::chrono::system_clock::now();
        determine_weight_constant(num_weight_adjusting_steps);
        auto end = std::chrono::system_clock::now();
        double elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
        std::cout << "init time: " << elapsed/1000 << std::endl;
        write_new_print_steps_to_file(elapsed);

        //rng_data.seed_SplitMix(data_run_seed);
        rng_data.seed(data_run_seed);

        output_file.open(absolute_output_filename_steps.c_str(), std::ios::app);
        output_file << "# Step\tRunning mean\tVertex positions" << std::endl;
        output_file.close();
    }

    // reset site positions
    for (int j = 0; j != N; ++j)
        curr_state[j] = pos{j, 0};

    std::cout << "# System positions initialized to: \n# ";
    for (int j = 0; j != N; ++j)
        std::cout << curr_state[j] << " ";
    std::cout << "\n\n";

    if (weight_param == 0) {
        // these graph do not contribute so target integral should to zero but do not divide by zero
        total_est_ref.sum = 1;
        write_current_status_to_file();
        std::cerr << "No graph contributions for O=" << PCUTORDER << " N=" << N << "." << std::endl;
        std::cerr << "Terminating program." << std::endl;
    } else
        mc_run();

    return 0;
}

/** @} */