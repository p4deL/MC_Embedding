#include <array>

const int N = NSITES;
const int ORDER = PCUTORDER;

typedef int64_t coord_t;
typedef std::array<coord_t, N> State;
typedef std::array<coord_t, N-1> BondState;

// Parameters
double ALPHA = 2.0;
double exponent_for_rift_moves = ALPHA;

uint64_t num_steps = 1e9;
uint64_t step = 0;
double weight_param = 1.;
#include "Lookup/Num_Print_Steps.hpp"
const uint64_t num_weight_adjusting_steps =10*print_stepsize;
const uint64_t re_center_stepsize = 10000;

double rift_probability = 0.3;
unsigned int data_run_seed;
unsigned int weight_run_seed = 42;

bool infinite_run = false;
bool seed_externally_set = false;
bool wseed_externally_set = false;
bool num_steps__externally_set = false;
bool infinite_run_externally_set = false;
bool alphaSet = false;


int accept = 0;
int rift = 0;

#ifndef K
	double k;
  bool kSet = false;
#else
	bool kSet = true;	
#endif
