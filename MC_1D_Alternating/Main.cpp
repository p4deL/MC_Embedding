/*
 * Main.cpp
 *
 *  Created on:
 *      Author: padelhardt
 */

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

/** initializes lookup tables (cosine, powers) */
void tab_init () {

    zeta_norm = 1. / zeta(GAMMA);
    reference_integral = n_pow(zeta(RHO), N-1) * tgamma(N+1);

    for(int pos_x = 0; pos_x < tab_base; ++pos_x) {
        int sign = 0;
        pos_x % 2 == 0 ? sign = -1 : sign = 1;  // s.t. NN interaction has positive sign. (->AF
        tab_value.at(pos_x) = sign * slow_pow(pos_x);
        tab_value_ref.at(pos_x) = slow_pow(pos_x);
        tab_value_inv_rift.at(pos_x) = slow_prob_inv_rift(pos_x);

        #ifndef GS
            #ifndef K
                tab_value_cosine.at(pos_x) = slow_cos_k(pos_x);
            #endif
        #endif

    }
}


/** 
 *	Passing parameters to variables
 */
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

        if (strstr(argfield[i], "-k")) {
            k = atof(argfield[i + 1]);
            kSet = true;
        }

        if (strstr(argfield[i], "-N")) {
            if (N != atof(argfield[i + 1]) && !strstr(argfield[i], "-Nsteps")) {
                std::cerr << "don't abuse me\n";
                std::abort();
            }
        }

        if (strstr(argfield[i], "-walltime")) {
            walltime = atof(argfield[i + 1]);

            // walltime should be greater than init runtime + print time, so slurm script can do postprocessing
            if (walltime <= weight_adjusting_time + print_time) {
                std::cerr << "Walltime must be at least > init_runtime + print_time for -walltime option\n";
                std::abort();
            }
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

}

/**
 *	Main function. Initializes filenames, constants, states, sets precision and checks
 *	whether there are previous calculations available. After weight constant is determine_weight
 *	MC run is started.
 */
int main(int argc, const char *argv[]) {
    /* Init parameters */
    start_param_use(argc, argv);

    if ( !sigmaSet ) {
        std::cerr << "Set value for sigma!" << std::endl;
        exit(1);
    }
    if ( !rhoSet ) {
        RHO = ALPHA;
        std::cerr << "# No value for RHO set, using RHO=" << RHO << std::endl;
    }
    if ( !gammaSet ) {
        GAMMA = RHO;
        std::cerr << "# No value for GAMMA set, using GAMMA=" << GAMMA << std::endl;
    }

    #ifndef K
        #ifndef GS
            if (!kSet) {
                std::cerr << "Set value for k!" << std::endl;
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

    std::cout << "# K = " << k << std::endl;
    std::cout << "# N=" << N << ", O=" << ORDER << std::endl;

    // initialize somehow
    for (int j = 0; j != N; ++j)
        curr_state[j] = j;


    start_time = std::chrono::system_clock::now();
    bool prev_calc_avail = check_and_load_previous_calculations();

    if (!prev_calc_avail) {
        determine_weight_constant(num_weight_adjusting_steps);
        current_time = std::chrono::system_clock::now();
        double elapsed_time = static_cast<double>(std::chrono::duration_cast<std::chrono::milliseconds>(current_time - start_time).count());
        std::cout << "init time: " << elapsed_time/1000 << std::endl;
        writeNewPrintStepsToFile(elapsed_time);

        //rng_data.seed_SplitMix(data_run_seed);
        rng_data.seed(data_run_seed);

        output_file.open(absolute_output_filename_steps.c_str(), std::ios::app);
        output_file << "# Step\tRunning mean\tVertex positions" << std::endl;
        output_file.close();

        // reset site positions
        for (int j = 0; j != N; ++j)
            curr_state[j] = j;
    }

    std::cout << "# System positions initialized to: \n# ";
    for (int j = 0; j != N; ++j)
        std::cout << curr_state[j] << " ";
    std::cout << "\n\n";

    if (weight_param == 0) {
        // these graph do not contribute so target integral should to zero but do not divide by zero
        total_est_ref.sum = 1;
        writeCurrentStatusToFile();
        std::cerr << "No graph contributions for O=" << PCUTORDER << " N=" << N << "." << std::endl;
        std::cerr << "Terminating program." << std::endl;
    } else
        mc_run();

    return 0;
}

/** @} */
