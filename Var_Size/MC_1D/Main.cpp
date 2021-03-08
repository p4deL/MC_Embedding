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
            alphaSet = true;
        }

        if (strstr(argfield[i], "-k")) {
            k = atof(argfield[i + 1]);
            kSet = true;
        }

        if (strstr(argfield[i], "-prift")) {
            rift_probability = atof(argfield[i + 1]);
        }

        if (strstr(argfield[i], "-pmu")) {
            mu_probability = 1. - atof(argfield[i + 1]);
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
            if (!(stat(output_file_path.c_str(), &buffer) == 0)) {
                std::cerr << "ERROR: Target folder does not exist. Exiting..." << std::endl;
                throw std::ios_base::failure("Target folder not accessible.");
            }
        }
    }

    if (infinite_run_externally_set && num_steps__externally_set) {
        std::cerr
                << "Conflicting arguments: Program set to run infinitely long, but also maximum number of steps given!"
                << std::endl;
        exit(1);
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
    std::cout << "# O=" << ORDER << std::endl;

    bool prev_calc_avail = check_and_load_previous_calculations();

    if (!prev_calc_avail) {
        // initialize somehow
        State tmp_state;
        for (int j = 0; j < ORDER + 1; ++j) {
            tmp_state.push_back(j);
            if (j > 0) {
                curr_state[j-1] = tmp_state;
            }
        }

        if (ORDER == 1)
            N = 2;
        else
            N = (ORDER + 1) / 2 + 1;

        auto start = std::chrono::system_clock::now();
        determine_weight_constant(num_weight_adjusting_steps);
        auto end = std::chrono::system_clock::now();
        double elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
        std::cout << "init time: " << elapsed/1000 << std::endl;
        writeNewPrintStepsToFile(elapsed);

        // reset site positions
        for (int n = 2; n < ORDER + 2; ++n)
            for (int j = 0; j < n; ++j)
                curr_state[n-2][j] = j;

        if (ORDER == 1)
            N = 2;
        else
            N = (ORDER + 1) / 2 + 1;

        rng_data.seed(data_run_seed);

        output_file.open(absolute_output_filename__steps.c_str(), std::ios::app);
        output_file << "# Step\tRunning mean\tCurrent N\tVertex positions" << std::endl;
        output_file.close();
    }


    std::cout << "# System positions initialized to: \n# ";
    for (int j = 0; j < N; ++j)
        std::cout << curr_state[N-2][j] << " ";
    std::cout << std::endl << std::endl;

    if (weight_param == 0) {
        // these graph do not contribute so target integral should to zero but do not divide by zero
        total_est_ref.sum = 1;
        writeCurrentStatusToFile();
    } else
        MC_run();

    return 0;
}
