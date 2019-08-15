#include "MC_Run.hpp"
#include <sys/stat.h>

/** 
	Passing parameters to variables
*/
void start_param_use(int numb_of_arguments, const char *argfield[])
{
	for(int i = 1; i < numb_of_arguments; i++)
	{ 
		if(strstr(argfield[i], "-alpha")) 
		{
	    ALPHA = atof(argfield[i+1]);
	    alphaSet = true;
		}

		if(strstr(argfield[i], "-rho")) 
		{
	    RHO = atof(argfield[i+1]);
	    rhoSet = true;
		}

		if(strstr(argfield[i], "-gamma")) 
		{
	    GAMMA = atof(argfield[i+1]);
	    gammaSet = true;
		}

		if(strstr(argfield[i], "-kx")) 
		{
	    kx = atof(argfield[i+1]);
	    kxSet = true;
		}

		if(strstr(argfield[i], "-ky")) 
		{
	    ky = atof(argfield[i+1]);
	    kySet = true;
		}

		if(strstr(argfield[i], "-N")) 
		{
	    if (N != atof(argfield[i+1]) && !strstr(argfield[i], "-Nsteps")) {
        std::cerr << "don't abuse me\n";
        std::abort ();
	    }
		}     

		if(strstr(argfield[i], "-prift")) 
		{
	    rift_probability = atof(argfield[i+1]);
		}        

		if(strstr(argfield[i], "-dseed")) 
		{
	    data_run_seed = atof(argfield[i+1]);  
	    seed_externally_set = true;
		}    

		if(strstr(argfield[i], "-wseed")) 
		{
	    weight_run_seed = atof(argfield[i+1]);  
	    wseed_externally_set = true;
		}

		if(strstr(argfield[i], "-Nsteps")) 
		{
	    num_steps = atof(argfield[i+1]);
	    infinite_run = false;
	    num_steps__externally_set = true;
		}  

		if(strstr(argfield[i], "-infinite")) 
		{
	    infinite_run = true;
	    infinite_run_externally_set = true;
		}

		if(strstr(argfield[i], "-target"))
		{
		  output_file_path = argfield[i+1];  
		  if ( !output_file_path.empty() && output_file_path.back() != '/' )
		      output_file_path += '/';
		  
		  // Check if folder is accessible
		  struct stat buffer;   
		  if ( !(stat (output_file_path.c_str(), &buffer) == 0) )
		  {
		      std::cerr << "ERROR: Target folder does not exist. Exiting..." << std::endl;
		      throw std::ios_base::failure ( "Target folder not accessible." );
		  }
		}
	}

	if ( infinite_run_externally_set && num_steps__externally_set )
	{
		  std::cerr << "Conflicting arguments: Program set to run infinitely long, but also maximum number of steps given!" << std::endl;
		  exit(1);
	}

	#ifndef GS
		  if ( !kxSet || !kySet )
		  {
		      std::cerr << "ERROR: Set a value for kx and ky!\n";
		      std::abort();
		  }
	#endif
	
	if(!alphaSet)
	{
		std::cerr << "Set value for alpha!" << std::endl;
		exit(1);
	}
	if(!rhoSet)
	{
		// Setting rho to ALPHA/2 for values of ALPHA <= 7
		// Maximum value of RHO necessary due to problems in convergence for larger ALPHA, high orders
		if(ALPHA >= 9)
	    RHO = 3;
		else if(ALPHA >= 7)
	    RHO = 3;
		else
	    RHO = ALPHA / 2;

		// Minimum value for af interactions where alpha<2 is allowed!
		if(ALPHA <= 2)
	    RHO = 1.05;
		    		
		std::cerr << "# No value for RHO set, using RHO=" << RHO << std::endl;
	}
	if(!gammaSet)
	{
	  GAMMA = RHO;
	  std::cerr << "# No value for GAMMA set, using GAMMA=" << GAMMA << std::endl;
	}
	else
	{
	  std::cerr << "# Using GAMMA=" << GAMMA << std::endl;
	}

	#ifndef KX
		#ifndef GS
		    if(!kxSet) 
		    {
		        std::cerr << "Set value for kx!" << std::endl;
		        exit(1);
		    }
		#endif
	#endif

	#ifndef KY
		#ifndef GS
		    if(!kySet) 
		    {
		        std::cerr << "Set value for ky!" << std::endl;
		        exit(1);
		    }
		#endif
	#endif
}

/**
	Main function. Initializes filenames, constants, states, sets precision and checks
	whether there are previous calculations available. After weight constant is determine_weight
	MC run is started.
*/
int main(int argc, const char* argv[])
{
	/* Init parameters */
  start_param_use(argc, argv);
	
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
	  determine_weight_constant(num_weight_adjusting_steps);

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
