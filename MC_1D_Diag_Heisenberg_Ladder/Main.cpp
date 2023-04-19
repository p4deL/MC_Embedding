#include "MC_Run.hpp"
#include <sys/stat.h>
#include <chrono>

/** 
	Passing parameters to variables
*/
void start_param_use(int numb_of_arguments, const char *argfield[]) {
    for (int i = 1; i < numb_of_arguments; i++) {
        if (strstr(argfield[i], "-alpha")) {
            ALPHA = atof(argfield[i + 1]);
            exponent_for_rift_moves = ALPHA;
            alphaSet = true;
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
            walltime = atof(argfield[i+1]);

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
            num_steps__externally_set = true;
        }



        if (strstr(argfield[i], "-target")) {
            output_file_path = argfield[i + 1];
            if (!output_file_path.empty() && output_file_path.back() != '/')
                output_file_path += '/';

            // Check if folder is accessible
            struct stat buffer;
            if (!(stat(output_file_path.c_str(), &buffer) == 0)) {
                std::cerr << "ERROR: Target folder does not exist. Exiting..." << std::endl;
                throw std::ios_base::failure("Target folder not accessible.");
            }
        }
    }

    if (!alphaSet) {
        std::cerr << "Set value for alpha!" << std::endl;
        exit(1);
    }

#ifndef K
#ifndef GS
    if (!kSet) {
        std::cerr << "Set value for k!" << std::endl;
        exit(1);
    }
#endif
#endif

}

/**
	Main function. Initializes filenames, constants, states, sets precision and checks
	whether there are previous calculations available. After weight constant is determine_weight
	MC run is started.
*/
int main(int argc, const char *argv[]) {
    /* Init parameters */
    start_param_use(argc, argv);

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

    bool prev_calc_avail = check_and_load_previous_calculations();

    if (!prev_calc_avail) {
        start_time = std::chrono::system_clock::now();
        determine_weight_constant(num_weight_adjusting_steps);
        current_time = std::chrono::system_clock::now();
        int64_t elapsed_time = std::chrono::duration_cast<std::chrono::milliseconds>(current_time - start_time).count();
        std::cout << "init time: " << elapsed_time/1000 << std::endl;
        writeNewPrintStepsToFile(elapsed_time);

        // reset site positions
        for (int j = 0; j != N; ++j)
            curr_state[j] = j;

        rng_data.seed(data_run_seed);

        output_file.open(absolute_output_filename__steps.c_str(), std::ios::app);
        output_file << "# Step\tRunning mean\tVertex positions" << std::endl;
        output_file.close();
    }


    std::cout << "# System positions initialized to: \n# ";
    for (int j = 0; j != N; ++j)
        std::cout << curr_state[j] << " ";
    std::cout << std::endl << std::endl;

    if (weight_param == 0) {
        // these graph do not contribute so target integral should to zero but do not divide by zero
        total_est_ref.sum = 1;
        writeCurrentStatusToFile();
    } else
        MC_run();

    return 0;
}
