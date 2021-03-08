#include <vector>

const int DIM = 1;
int N = 1;
const int ORDER = PCUTORDER;

typedef int64_t coord_t;
typedef std::vector<coord_t> State;
//typedef std::array<State, ORDER> LookupTable;



// Parameters
double ALPHA = 2.0;

uint64_t num_steps = 1e9;
uint64_t step = 0;
double weight_param = 1.;
#include "Lookup/Num_Print_Steps.hpp"
const uint64_t num_weight_adjusting_steps =10*print_stepsize;
const uint64_t re_center_stepsize = 10000;

//time_t lastSavedTime;
//double printTimeInterval = 3; // Approximate time in seconds between two prints

double rift_probability = 0.28;
double mu_probability = 0.96;
unsigned int data_run_seed;
unsigned int weight_run_seed = 42;

bool infinite_run = true;
bool seed_externally_set = false;
bool wseed_externally_set = false;
bool num_steps__externally_set = false;
bool infinite_run_externally_set = false;
bool alphaSet = false;


#ifndef K
	double k;
  bool kSet = false;
#else
	bool kSet = true;	
#endif
