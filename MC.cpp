#include "DataIO.hpp"

bool metropolis_rejects (double p_accept, rng_t &rng)
{
	return true;
}

void one_shift_move(rng_t &rng, int which_to_move)
{
	pos old_position = curr_state[which_to_move];
	curr_state[which_to_move] += random_pos(-N, N, rng);
	
	Observables proposed_obs(curr_state);
	
	double p_accept = proposed_obs.weight() / curr_obs.weight();
	
}

void one_rift_move(rng_t &rng, int which_to_move)
{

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

}

void determine_weight()
{

}

int main()
{
	init_output_filename( data_run_seed );
  init_steps_output_filename( data_run_seed );
  tab_init (); // init lookup table for powers

  // Calculate some constants
   // Normierung der Wsk. verteilung

  // Set output precisions
  output_file << std::setprecision( std::numeric_limits< double >::max_digits10 );
  std::cout.precision ( std::numeric_limits< double >::max_digits10 );

  std::cout << "# K = ( " << kx << ", " << ky << " )" << std::endl;
  std::cout << "# N=" << N << ", O=" << ORDER << std::endl;

  // initialize somehow


  std::cout << "# System positions initialized to: \n# ";

  return 0;
}
