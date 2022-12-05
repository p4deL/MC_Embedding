/*
 * DataIO.hpp
 *
 *  Created on: 2020-12-03
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_DATA_IO_H
#define MC_2D_SQUARE_DATA_IO_H

#include <iostream>
#include <fstream>
#include <sstream>
#include "Utilities/Observables.hpp"


// ==== DataIO ====================================================================================================== //
/** \addtogroup DataIO
 *  @{
 */

std::string absolute_output_filename;
std::string absolute_output_filename_steps;
std::string output_file_path;
std::ofstream output_file;


/** construct output filename for end-result file. */
std::string get_output_filename(unsigned int sd) {
    std::stringstream ss;
    bool rift_moves = rift_probability != 0.;

#ifdef GS
    ss << "mc_embedding_2d_square_model_0qp_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "") << "_N" << N <<  << "_seed" << sd << ".dat";
#else

#ifdef KX
#if KX == 0 and KY == 0
    ss << "mc_embedding_2d_square_model_k0_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO ? "_gamma" + std::to_string(GAMMA) : "") << "_N" << N << "_seed" << sd << ".dat";
#elif KX == 3 && KY == 3
    ss << "mc_embedding_2d_square_model_kPi_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
           << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "")<< "_N" << N  << "_seed" << sd << ".dat";
#elif KX == 0 && KY == 3
    ss << "mc_embedding_2d_square_model_kx0_kyPi_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "")<< "_N" << N  << "_seed" << sd << ".dat";
#elif KX == 3 && KY == 0
    ss << "mc_embedding_2d_square_model_kxPi_ky0_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "")<< "_N" << N  << "_seed" << sd << ".dat";
#endif
#else
    ss << "mc_embedding_2d_square_model_kx" << kx << "ky" << ky << "_steps_order" << ORDER << "_sigma" << SIGMA
       << "_rho" << RHO << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "")<< "_N" << N
       <<  "_seed" << sd << ".dat";
#endif
#endif

    return ss.str();
}


/** construct output filename for step file */
std::string get_steps_output_filename(unsigned int sd) {
    std::stringstream ss;
    bool rift_moves = rift_probability != 0.;

#ifdef GS
    ss << "mc_embedding_steps_2d_square_model_0qp_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "") << "_N" << N <<  << "_seed" << sd << ".dat";
#else

#ifdef KX
#if KX == 0 and KY == 0
    ss << "mc_embedding_steps_2d_square_model_k0_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO ? "_gamma" + std::to_string(GAMMA) : "") << "_N" << N << "_seed" << sd << ".dat";
#elif KX == 3 && KY == 3
    ss << "mc_embedding_steps_2d_square_model_kPi_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "")<< "_N" << N  << "_seed" << sd << ".dat";
#elif KX == 0 && KY == 3
    ss << "mc_embedding_steps_2d_square_model_kx0_kyPi_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "")<< "_N" << N  << "_seed" << sd << ".dat";
#elif KX == 3 && KY == 0
    ss << "mc_embedding_steps_2d_square_model_kxPi_ky0_order" << ORDER << "_sigma" << SIGMA << "_rho" << RHO
       << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "")<< "_N" << N  << "_seed" << sd << ".dat";
#endif
#else
    ss << "mc_embedding_steps_2d_square_model_kx" << kx << "ky" << ky << "_steps_order" << ORDER << "_sigma"
       << SIGMA << "_rho" << RHO << (GAMMA != RHO? "_gamma" + std::to_string(GAMMA) : "")<< "_N" << N
       <<  "_seed" << sd << ".dat";
#endif
#endif

    return ss.str();
}


/** create output path + filename for end result file  */
void init_output_filename(unsigned int sd) {
    absolute_output_filename = output_file_path + get_output_filename(sd);
}


/** create output path + filename for step file  */
void init_steps_output_filename(unsigned int sd) {
    absolute_output_filename_steps = output_file_path + get_steps_output_filename(sd);
}


/** read in values from a file that contains previous results */
bool readData(const std::string &fullFileName) {
    std::ifstream ifs(fullFileName.c_str());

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
            std::abort();
        }

        for (int site = 0; site < N; ++site) {
            ss >> curr_state[site];
        }
        ss >> rng_data;

        return true;
    } else {
        std::cerr << "Failed to read " << fullFileName << std::endl;
        ifs.close();

        return false;
    }
}


/** check whether previous results are available */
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


/** write current status with all values necessary to restart calculation in one file and running values to other file. */
void write_current_status_to_file() {

    // write current status to file
    output_file.open(absolute_output_filename.c_str(), std::ios::out);

    output_file << "# MC calculation" << std::endl;

    output_file << "# Order " << std::endl
                << ORDER << std::endl << std::endl;

    output_file << "# Number of vertices N" << std::endl
                << N << std::endl << std::endl;

    output_file << "# sigma" << std::endl
                << SIGMA << std::endl << std::endl;

    output_file << "# rho" << std::endl
                << RHO << std::endl << std::endl;

    output_file << "# gamma" << std::endl
                << GAMMA << std::endl << std::endl;

    output_file << "# Reference integral" << std::endl
                << reference_integral << std::endl << std::endl;

    output_file << "# Weight parameter" << std::endl
                << weight_param << std::endl << std::endl;

    output_file << "# Rift probability" << std::endl
                << rift_probability << std::endl << std::endl;

    output_file << "# Total steps" << std::endl
                << step << std::endl << std::endl;

    output_file << "# Target integral" << std::endl
                << calc_estimate_target_integral(total_est_ref, total_est_target) << std::endl << std::endl;

    output_file << "# Estimated target" << std::endl
                << "# sum  sum_sq  num" << std::endl
                << total_est_target.sum << "  " << total_est_target.sum_sq << " " << total_est_target.num << "\n"
                << std::endl;

    output_file << "# Estimated reference" << std::endl
                << "# sum  sum_sq  num" << std::endl
                << total_est_ref.sum << "  " << total_est_ref.sum_sq << " " << total_est_ref.num << "\n" << std::endl;

    output_file << "# Positions of the sites" << std::endl;

    for (int site = 0; site < N; ++site)
        output_file << curr_state[site] << std::endl;

    output_file << std::endl;

    output_file << "# Random number generator state" << std::endl
                << rng_data << std::endl;

    output_file.close();

    // Log running mean and site positions
    // TODO: Maybe convert to csv format
    output_file.open(absolute_output_filename_steps.c_str(), std::ios::app);

    output_file << step << " " << calc_estimate_target_integral(total_est_ref, total_est_target);
    output_file << " " << curr_state;

    output_file << std::endl;


    output_file.close();

}


/** write new print step size to file. Values can be used in a second run to enable printing in even time intervals
 *  even for different orders and sites.
 */
void write_new_print_steps_to_file(double init_time) {

    output_file.open("Num_Print_Steps_New.hpp", std::ios::app);

    output_file << "#if PCUTORDER == " << ORDER << " && NSITES == " << N << "\n";
    output_file << "\tconst uint64_t print_stepsize = " << (uint64_t) (print_stepsize * 600000.0 / init_time) << ";\n";
    output_file << "#endif" << std::endl;

    output_file.close();
}

/** @} */


#endif //MC_2D_SQUARE_DATA_IO_H
