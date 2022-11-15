//#include "Lookup/Embeddable_Functions.hpp" // include the functions to be evaluated
// ==== Parameters ================================================================================================== //
/** \addtogroup Parameters
 *  @{
 */


const int32_t ORDER = PCUTORDER;



// Parameters
double SIGMA = 2.0;
double ALPHA = DIM + SIGMA;  // long-range exponent
double RHO = ALPHA /2; // reference sum exponent
double GAMMA = RHO;  // rift move exponent

uint64_t num_steps = 1e9;
uint64_t step = 0;
double weight_param = 1.;
#include "Lookup/Num_Print_Steps.hpp"
const uint64_t num_weight_adjusting_steps =10*print_stepsize;
const uint64_t re_center_stepsize = 10000;

double rift_probability = 0.3;
unsigned int data_run_seed;
unsigned int weight_run_seed = 42;

bool infinite_run = true;
bool seed_externally_set = false;
bool wseed_externally_set = false;
bool num_steps_externally_set = false;
bool infinite_run_externally_set = false;
bool sigmaSet = false;
bool rhoSet = false;
bool gammaSet = false;

/** @} */

//unsigned int overflow_counter = 0;
//int accept = 0;
//int rift = 0;


// TODO: Comment all macros
#ifndef KX
    double kx;
    bool kxSet = false, kySet = false;
    #ifdef KY
        #error Setting only KY is not supported atm
    #else
        double ky;
        bool kSet = false;
    #endif
#endif

#ifndef KY
    #ifdef KX
        #error Setting only KX is not supported atm
    #endif
#endif

#ifdef KX
    #ifdef KY
        bool kxSet = true, kySet = true;
    #endif
#endif

