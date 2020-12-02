// print_stepsize should be a multiple of re_center_stepsize
// Set print_stepsize to print output every < 1min ?!

#if PCUTORDER <= 4
  const uint64_t print_stepsize = 10000000;
#else
	#if PCUTORDER <= 5 || ( PCUTORDER==6 && (NSITES==2||NSITES==6||NSITES==7) ) || ( PCUTORDER==7 && (NSITES==2||NSITES==7||NSITES==8) )
	  const uint64_t print_stepsize = 5000000;
	#else
		#if PCUTORDER <=8      
	  	const uint64_t print_stepsize = 2000000;
		#endif
	#endif
	#if PCUTORDER==9
		#if (NSITES==5||NSITES==6||NSITES==7) 
			const uint64_t print_stepsize = 1000000;
		#else
			const uint64_t print_stepsize = 5000000;
		#endif
	#endif
	#if PCUTORDER==10 && (NSITES==2||NSITES==11)
	  const uint64_t print_stepsize = 50000000;
	#endif
	#if PCUTORDER==10 && (NSITES==3)
	  const uint64_t print_stepsize = 30000000;
	#endif
	#if PCUTORDER==10 && (NSITES==4)
	  const uint64_t print_stepsize = 8000000;
	#endif
	#if PCUTORDER==10 && (NSITES==5||NSITES==6)
	  const uint64_t print_stepsize = 6000000;
	#endif
	#if PCUTORDER==10 && (NSITES==7)
	  const uint64_t print_stepsize = 12000000;
	#endif
	#if PCUTORDER==10 && (NSITES==8)
	  const uint64_t print_stepsize = 20000000;
	#endif
	#if PCUTORDER==10 && (NSITES==9)
	  const uint64_t print_stepsize = 50000000;
	#endif
	#if PCUTORDER==10 && (NSITES==10)
  	const uint64_t print_stepsize = 60000000;
	#endif
#endif

const uint64_t num_weight_adjusting_steps = 10 * print_stepsize;
