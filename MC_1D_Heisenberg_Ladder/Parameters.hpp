#include <array>
#include <chrono>

const int N = NSITES;
const int ORDER = PCUTORDER;

typedef int64_t coord_t;
typedef std::array<coord_t, N> State;

// Parameters
double ALPHA = 2.0;
double exponent_for_rift_moves = ALPHA;

uint64_t num_steps = 1e9;
uint64_t step = 0;
double weight_param = 1.;
#include "Lookup/Num_Print_Steps.hpp"
const double output_factor = 2;
const uint64_t num_weight_adjusting_steps = output_factor*print_stepsize;
const int64_t print_time = 300000;
const int64_t weight_adjusting_time = output_factor*print_time;
int64_t walltime = 1e12;
std::chrono::system_clock::time_point start_time{};
std::chrono::system_clock::time_point current_time{};

double rift_probability = 0.3;
unsigned int data_run_seed;
unsigned int weight_run_seed = 42;

bool infinite_run = true;
bool seed_externally_set = false;
bool wseed_externally_set = false;
bool num_steps__externally_set = false;
bool infinite_run_externally_set = false;
bool alphaSet = false;

//int accept = 0;
//int rift = 0;

#ifndef K
	double k;
  bool kSet = false;
#else
	bool kSet = true;	
#endif
