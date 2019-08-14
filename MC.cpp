#include <cmath>
#include "DataIO.hpp"

bool metropolis_rejects(double p_accept, rng_t &rng)
{
	return true;
}

void one_shift_move(rng_t &rng, int which_to_move)
{
	pos old_position = curr_state[which_to_move];
	curr_state[which_to_move] += random_pos(-N, N, rng);
	
	Observables proposed_obs(curr_state);
	
	double p_accept = proposed_obs.weight() / curr_obs.weight();
	
	if(metropolis_rejects(p_accept, rng))
		curr_state[which_to_move] = old_position;
	else
		curr_obs = proposed_obs;
}

void one_rift_move(rng_t &rng, int which_to_move)
{
	int reference_offset = random_int(1, N-1, rng);
	pos curr_rift = curr_state[which_to_move] - curr_state[(which_to_move + reference_offset) % N];
	
	pos proposed_rift = random_rift(rng);
	pos diff = proposed_rift - curr_rift;
	
	State proposed_state = curr_state;
	safe_add_128(proposed_state[which_to_move], diff);
	Observables proposed_obs(proposed_state);
	
	double p_accept = ( (1. + abs(proposed_rift[0]))*(1. + abs(proposed_rift[1])) ) /
		( (1. + abs(curr_rift[0]))*(1. + abs(curr_rift[1])) );
	if(!metropolis_rejects(p_accept, rng))
	{
		curr_state = proposed_state;
		curr_obs = proposed_obs;
	}
}

void one_move(rng_t &rng)
{
	double rng_num = random_uniform(rng);
	int which_to_move = random_int(0, N-1, rng); 
	try
	{
		if(rng_num < rift_probability)
			one_rift_move(rng, which_to_move);
		else
			one_shift_move(rng, which_to_move);
	}
	catch(OverflowError)
	{
		// ignore. individual steps assure that previous state
    // is restored, i.e. the step is rejected.
	}
}

void MC_run()
{
	for( ; step != num_steps || infinite_run; ++step)
	{
		one_move(rng_data);
		
		// update estimates;
		total_est_ref += curr_obs.reference / curr_obs.weight();
		total_est_target += curr_obs.target / curr_obs.weight();
		
    if(step % re_center_stepsize == 0)
    {
      re_center(curr_state);

      time_t now = time (NULL);
      if ( (now - lastSavedTime) > printTimeInterval )
      {
        writeCurrentStatusToFile();
        lastSavedTime = now;
      }
    }
	}
}

void determine_weight(const uint64_t num_steps)
{
	rng_t rng_weight;
	rng_weight.seed(weight_run_seed);
	
	curr_obs.evaluate(curr_state);
	Stats est_ref, est_target;
	
	for(uint64_t wstep = 0; wstep != num_steps; ++wstep)
	{
		one_move(rng_weight);
		est_ref += curr_obs.reference / curr_obs.weight();
		est_target += curr_obs.target / curr_obs.weight();
	}
	
	weight_param = std::fabs(est_ref.sum / est_target.sum);
	std::cout << "# ref/target (weight parameter) = " << weight_param << std::endl;
}

int main()
{
	init_output_filename( data_run_seed );
  init_steps_output_filename( data_run_seed );
  tab_init (); // init lookup table for powers

  // Calculate some constants
  norm_doublesided_zeta = 1/(2*zeta(GAMMA)-1);// Normierung der Wsk. verteilung

  // Set output precisions
  output_file << std::setprecision( std::numeric_limits< double >::max_digits10 );
  std::cout.precision ( std::numeric_limits< double >::max_digits10 );

  std::cout << "# K = ( " << kx << ", " << ky << " )" << std::endl;
  std::cout << "# N=" << N << ", O=" << ORDER << std::endl;

  // initialize somehow
	for ( int j = 0 ; j != N; ++j )
	  curr_state[j] =  {{ j, 0 }};
	std::cout << "# System positions initialized to: \n# ";

	bool prev_calc_avail = check_and_load_previous_calculations();

	if(!prev_calc_avail)
	{
	  determine_weight (num_weight_adjusting_steps);

	  // reset site positions
	  for(int j = 0 ; j != N; ++j)
  		curr_state[j] =  {{ j, 0 }};

	  rng_data.seed(data_run_seed);

	  output_file.open( absolute_output_filename__steps.c_str(), std::ios::app);
	  output_file << "# Step\tRunning mean\tVertex positions" << std::endl;
	  output_file.close();
	}

	std::cout << "# System positions initialized to: \n# ";
	for ( int j = 0 ; j != N; ++j )
  	std::cout << curr_state[j] << " ";
	std::cout << std::endl << std::endl;

	MC_run();

  return 0;
}
