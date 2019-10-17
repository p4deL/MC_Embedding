#include <array>

const int DIM = 1;
const int N = NSITES;
const int ORDER = PCUTORDER;

typedef __int128_t coord_t;
typedef std::array <coord_t, N> State;

// Parameters
double ALPHA = 3.0;
double exponent_for_rift_moves = 1.5 + ALPHA;
uint64_t num_steps = 1e9;
uint64_t step = 0;
double weight_param = 1.;
#include "Lookup/Num_Weight_Adjustment_Steps.hpp"
// double num_weight_adjusting_steps =100000;
const uint64_t re_center_stepsize = 100000;

time_t lastSavedTime;
double printTimeInterval = 3; // Approximate time in seconds between two prints

double rift_probability = 0.3;
unsigned int data_run_seed;
unsigned int weight_run_seed = 42;

bool infinite_run = true;
bool seed_externally_set = false;
bool wseed_externally_set = false;
bool num_steps__externally_set = false;
bool infinite_run_externally_set = false;
// Make sure that options are set
bool alphaSet = false;
bool rhoSet = false;
bool gammaSet = false;

#ifndef K
	double k;
  bool kSet = false;
#else
	bool kSet = true;	
#endif
