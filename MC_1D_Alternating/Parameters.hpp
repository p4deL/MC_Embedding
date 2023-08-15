/*
 * Parameters.hpp
 *
 *  Created on:
 *      Author: padelhardt
 */

#ifndef MC_1D_PARAMETERS_H
#define MC_1D_PARAMETERS_H

#include <chrono>
#include "Lookup/Num_Print_Steps.hpp"

//const int N = NSITES;
const int32_t ORDER = PCUTORDER;

//typedef int64_t coord_t;
//typedef std::array<coord_t, N> State;

// Parameters
double SIGMA = 2.0;
double ALPHA = 1 + SIGMA;
double GAMMA = ALPHA;
double RHO = ALPHA;

const double output_factor = 2;
const uint64_t num_weight_adjusting_steps = output_factor*print_stepsize;
const int64_t print_time = 300000;
const int64_t weight_adjusting_time = output_factor*print_time;
int64_t walltime = 1e12;
std::chrono::system_clock::time_point start_time{};
std::chrono::system_clock::time_point current_time{};

uint64_t num_steps = 1e9;
uint64_t step = 0;
double weight_param = 1.;
double rift_probability = 0.3;
unsigned int data_run_seed;
unsigned int weight_run_seed = data_run_seed + 1000;

bool infinite_run = true;
bool seed_externally_set = false;
bool wseed_externally_set = false;
bool num_steps_externally_set = false;
bool sigmaSet = false;
bool rhoSet = false;
bool gammaSet = false;

// base size of lookup tables
const int tab_base = 200001;

//unsigned int overflow_counter = 0;
//int accept = 0;
//int rift = 0;



//int accept = 0;
//int rift = 0;

#ifndef K
	double k;
  bool kSet = false;
#else
	bool kSet = true;	
#endif


#endif //MC_1D_PARAMETERS_H
