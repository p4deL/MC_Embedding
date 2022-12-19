/*
 * Parameters.hpp
 *
 *  Created on: 2020-12-03
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_PARAMETERS_H
#define MC_2D_SQUARE_PARAMETERS_H

#include <vector>

// ==== Parameters ================================================================================================== //
/** \addtogroup Parameters
 *  @{
 */

const int32_t ORDER = PCUTORDER;

// Parameters
double SIGMA = 2.0;
double ALPHA = 2 + SIGMA;  // long-range exponent
double RHO = ALPHA /2; // reference sum exponent
double GAMMA = RHO;  // rift move exponent

uint64_t num_steps = 1e9;
uint64_t step = 0;
double weight_param = 1.;
#include "Lookup/Num_Print_Steps.hpp"
const uint64_t num_weight_adjusting_steps =60*print_stepsize;
const uint64_t re_center_stepsize = 10000;

double rift_probability = 0.3;
unsigned int data_run_seed;
unsigned int weight_run_seed = data_run_seed + 1000;

bool infinite_run = true;
bool seed_externally_set = false;
bool wseed_externally_set = false;
bool num_steps_externally_set = false;
bool infinite_run_externally_set = false;
bool sigmaSet = false;
bool rhoSet = false;
bool gammaSet = false;

// base size of lookup tables
const int tab_base = 25001;
// const int tab_base = 3001;

//unsigned int overflow_counter = 0;
//int accept = 0;
//int rift = 0;

/** @} */

#endif //MC_2D_SQUARE_PARAMETERS_H
