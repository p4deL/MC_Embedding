#include <array>
#include <random>

const int DIM = 2;
const int NMAX = 20;
const int N = NSITES;
const int ORDER = PCUTORDER;

typedef std::mt19937_64 rng_t;
typedef __int128_t coord_t;
typedef std::array<coord_t, DIM> pos;
typedef std::array <pos, NMAX> State;

// Parameters
double ALPHA = 3.0;
double RHO = ALPHA / 2;
double GAMMA = RHO;
uint64_t num_steps = 1e9;
uint64_t step = 0;
double rift_probability = 0.3;
double move_orthogonal_on_cylinder_probability = 0.3;

unsigned int data_run_seed;
unsigned int weight_run_seed = 42;
double weight_param = 1.;

bool infinite_run = true;

#include "num_weight_adjustment_steps.hpp"
// double num_weight_adjusting_steps =100000;
const uint64_t re_center_stepsize = 1000;
time_t lastSavedTime;
double printTimeInterval = 300; // Approximate time in seconds between two prints

bool seed_externally_set = false;
bool wseed_externally_set = false;
bool num_steps__externally_set = false;
bool infinite_run_externally_set = false;
/** Make sure that options are set **/
bool alphaSet = false;
bool rhoSet = false;
bool gammaSet = false;

//
// lookup table for frequently used pow() and cos() calls
//
const int tab_base = 2000;
std::vector< std::vector<double> > tab_value ( 2*tab_base+1, std::vector<double> ( 2*tab_base+1 ) );
std::vector< std::vector<double> > tab_value_cosine ( 2*tab_base+1, std::vector<double> ( 2*tab_base+1 ) );
std::vector<double> tab_ref_value ( 2*tab_base+1 );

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
