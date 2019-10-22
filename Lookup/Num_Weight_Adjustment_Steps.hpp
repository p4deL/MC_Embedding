// print_stepsize should be a multiple of re_center_stepsize
// Set print_stepsize to print output every < 1min ?!

#if PCUTORDER <= 5
    const uint64_t print_stepsize = 60000000;
#else
    #if PCUTORDER <= 7 || ( PCUTORDER==8 && (NSITES==2||NSITES==3||NSITES==7||NSITES==8||NSITES==9) ) || ( PCUTORDER==9 && (NSITES==3||NSITES==9||NSITES==10) )
        const uint64_t print_stepsize = 10000000;
    #endif
    #if ( PCUTORDER==8 && (NSITES==4||NSITES==5||NSITES==6) ) || ( PCUTORDER==9 && (NSITES==4||NSITES==8) )        
        const uint64_t print_stepsize = 2000000;
    #endif
    #if PCUTORDER==9 && (NSITES==5||NSITES==6||NSITES==7) 
        const uint64_t print_stepsize = 500000;
    #endif
    #if PCUTORDER==10 && (NSITES==2)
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
