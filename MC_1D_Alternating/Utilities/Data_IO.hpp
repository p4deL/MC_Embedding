/*
 * Data_IO.hpp
 *
 *  Created on:
 *      Author: padelhardt
 */

#ifndef MC_1D_DATA_IO_H
#define MC_1D_DATA_IO_H

#include <fstream>
#include <iostream>
#include <sstream>
#include "Int128.hpp"
#include "K_String.hpp"
#include "Observables.hpp"
#include "Random.hpp"
#include "State.hpp"
#include "Stats.hpp"
#include "../Parameters.hpp"

// ==== DataIO ====================================================================================================== //
/** \addtogroup DataIO
 *  @{
 */

std::string absolute_output_filename;
std::string absolute_output_filename_steps;
std::string output_file_path;
std::ofstream output_file;


/** constructs output filename for end-result file */
std::string get_output_filename(unsigned int sd) {
    std::stringstream ss;
    ss << "mc_embedding_1d_model_" << quantity << "_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "") << "_N" << N  << "_seed" << sd << ".dat";
    return ss.str();
}


/** constructs output filename for step file */
std::string get_steps_output_filename(unsigned int sd) {
    std::stringstream ss;
    ss << "mc_embedding_steps_1d_model_" << quantity << "_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "") << "_N" << N  << "_seed" << sd << ".dat";
    return ss.str();

}


/** creates output path + filename for end result file  */
void init_output_filename(unsigned int sd) {
    absolute_output_filename = output_file_path + get_output_filename( sd );
}


/** creates output path + filename for step file  */
void init_steps_output_filename(unsigned int sd) {
    absolute_output_filename_steps = output_file_path + get_steps_output_filename( sd );
}


/** reads in values from a file that contains previous results */
bool readData( std::string& full_filename ) {
    std::ifstream ifs(full_filename.c_str());

    if (ifs.good()) {
        std::stringstream ss;
        while (ifs.good()) {
            if (ifs.peek() == '#') {
                ss.put('\n');
                ifs.ignore(4096, '\n');
            } else {
                if (ifs.peek() != EOF)
                    ss.put(ifs.get());
                else
                    ifs.get();
            }
        }

        ifs.close();

        double current_integral_value, ref_integral;
        int dummy_N, dummy_ORDER;

        ss >> dummy_ORDER >> dummy_N >> SIGMA >> RHO >> GAMMA >> ref_integral >> weight_param >> rift_probability
           >> step >> current_integral_value >> total_est_target.sum >> total_est_target.sum_sq >> total_est_target.num
           >> total_est_ref.sum >> total_est_ref.sum_sq >> total_est_ref.num;

        ALPHA = DIM + SIGMA;
        step++; // otherwise we would double count the step read-in

        if (dummy_N != N || dummy_ORDER != ORDER) {
            std::cerr << "don't abuse me\n";
            std::abort ();
        }

        for (int site = 0; site < N; ++site) {
            ss >> curr_state[site];
        }
        ss >> rng_data;

        return true;
    } else {
        std::cerr << "Failed to read " << full_filename << std::endl;
        ifs.close();

        return false;
    }
}

/**check whether previous results are available */
bool check_and_load_previous_calculations() {
    // check if file with previous calculations already exists
    std::string fname = absolute_output_filename;
    std::ifstream file(fname.c_str());
    if (!file) {
        std::cout << "# No previous calculation data found. Starting new calculation.." << std::endl;
        return false;
    } else {
        file.close();
        readData(fname);
        std::cout << "# Old results found. Continuing at " << step << " steps." << std::endl;

        return true;
    }
}

/** writes important values to files */
void writeCurrentStatusToFile() {
    ////////////////////////////////////////////////////////////////
    //
    // Output the current status

    output_file.open(absolute_output_filename.c_str(), std::ios::out);

    output_file << "# MC calculation" << '\n';

    output_file << "# Order " << std::endl
              << ORDER << std::endl << '\n';

    output_file << "# Number of vertices N" << '\n' << N << "\n\n";

    output_file << "# Sigma" << '\n' << SIGMA << "\n\n";

    output_file << "# Rho" << '\n' << RHO << "\n\n";

    output_file << "# Gamma" << '\n' << GAMMA << "\n\n";

    output_file << "# Reference integral: " << '\n' << reference_integral << "\n\n";

    output_file << "# Weight parameter: " << '\n' << weight_param << "\n\n";

    output_file << "# Rift probability: " << '\n' << rift_probability << "\n\n";

    //output_file << "# Rift accept.: " << '\n' << static_cast<double>(accept)/rift << "\n\n";

    output_file << "# Total steps" << '\n' << step << "\n\n";

    output_file << "# Target integral" << '\n' << calc_estimate_target_integral( total_est_ref, total_est_target )
                << "\n\n";

    output_file << "# Estimated target" << '\n' << "# sum  sum_sq  num" << '\n'
                << total_est_target.sum << "  " << total_est_target.sum_sq << "  " << total_est_target.num << "\n\n";

    output_file << "# Estimated reference" << '\n' << "# sum  sum_sq  num" << '\n'
                << total_est_ref.sum << "  " << total_est_ref.sum_sq << "  " << total_est_ref.num << "  " << "\n\n";

    output_file << "# Positions of the sites" << '\n';

    for (int site = 0; site < N; ++site)
        output_file << curr_state[site] << '\n';

    output_file << '\n';

    output_file << "# Random number generator state" << '\n' << rng_data << '\n';

    output_file.close();

    ////////////////////////////////////////////////////////////////
    //
    // Log running mean and site positions
    // TODO: Maybe convert to csv format
    output_file.open( absolute_output_filename_steps.c_str(), std::ios::app);

    output_file << step << ' ' << calc_estimate_target_integral( total_est_ref, total_est_target );
    output_file << " " << curr_state;
    output_file << '\n';


    output_file.close();
    ////////////////////////////////////////////////////////////////
}


/** writes important values to files */
void writeNewPrintStepsToFile(double init_time)
{

    output_file.open("Num_Print_Steps_New.hpp", std::ios::app);

    output_file << "#if PCUTORDER == " << ORDER << " && NSITES == " << N << '\n';
    output_file << "\tconst uint64_t print_stepsize = " << (uint64_t) (print_stepsize * weight_adjusting_time / init_time) << ";\n";
    output_file << "#endif" << std::endl;

    output_file.close();
}

/** @} */

#endif //MC_1D_DATA_IO_H
