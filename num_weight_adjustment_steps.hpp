// num_weight_adjusting_steps should be a multiple of re_center_stepsize
// Set num_weight_adjusting_steps to print output every < 1min ?!

#ifdef ANTIFERRO_SCREENING

    #if PCUTORDER <= 2
        const uint64_t num_weight_adjusting_steps = 800000000;
    #endif
    #if PCUTORDER == 3
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 400000000; // O3, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 200000000; // O3, N=4
        #endif
    #endif
    #if PCUTORDER == 4
        #if NSITES==2
            const uint64_t num_weight_adjusting_steps = 400000000; // O4, N=2
        #endif
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 200000000; // O4, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 80000000; // O4, N=4
        #endif
        #if NSITES==5
            const uint64_t num_weight_adjusting_steps = 120000000; // O4, N=5
        #endif
    #endif
    #if PCUTORDER == 5
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 80000000; // O5, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 25000000; // O5, N=4
        #endif
        #if NSITES==5
            const uint64_t num_weight_adjusting_steps = 16000000; // O5, N=5
        #endif
        #if NSITES==6
            const uint64_t num_weight_adjusting_steps = 40000000; // O5, N=6
        #endif
    #endif
    #if PCUTORDER == 6
        #if NSITES==2
            const uint64_t num_weight_adjusting_steps = 400000000; // O6, N=2
        #endif
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 60000000; // O6, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 12000000; // O6, N=4
        #endif
        #if NSITES==5
            const uint64_t num_weight_adjusting_steps = 7000000; // O6, N=5
        #endif
        #if NSITES==6
            const uint64_t num_weight_adjusting_steps = 5000000; // O6, N=6
        #endif
        #if NSITES==7
            const uint64_t num_weight_adjusting_steps = 16000000; // O6, N=7
        #endif
    #endif
    #if PCUTORDER == 7
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 10000000; // O7, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 5000000; // O7, N=4
        #endif
        #if NSITES==5
            const uint64_t num_weight_adjusting_steps = 800000; // O7, N=5
        #endif
        #if NSITES==6
            const uint64_t num_weight_adjusting_steps = 400000; // O7, N=6
        #endif
        #if NSITES==7
            const uint64_t num_weight_adjusting_steps = 800000; // O7, N=7
        #endif
        #if NSITES==8
            const uint64_t num_weight_adjusting_steps = 32000000; // O7, N=8
        #endif
    #endif
    #if PCUTORDER == 8
        #if NSITES==2
            const uint64_t num_weight_adjusting_steps = 480000000; // O8, N=2
        #endif
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 32000000; // O8, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 2400000; // O8, N=4
        #endif
        #if NSITES==5
            const uint64_t num_weight_adjusting_steps = 480000; // O8, N=5
        #endif
        #if NSITES==6
            const uint64_t num_weight_adjusting_steps = 400000; // O8, N=6
        #endif
        #if NSITES==7
            const uint64_t num_weight_adjusting_steps = 240000; // O8, N=7
        #endif
        #if NSITES==8
            const uint64_t num_weight_adjusting_steps = 1000000; // O8, N=8
        #endif
        #if NSITES==9
            const uint64_t num_weight_adjusting_steps = 5000000; // O8, N=9
        #endif
    #endif
    #if PCUTORDER == 9
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 32000000; // O9, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 2500000; // O9, N=4
        #endif
        #if NSITES==5
            const uint64_t num_weight_adjusting_steps = 200000; // O9, N=5
        #endif
        #if NSITES==6
            const uint64_t num_weight_adjusting_steps = 64000; // O9, N=6
        #endif
        #if NSITES==7
            const uint64_t num_weight_adjusting_steps = 90000; // O9, N=7
        #endif
        #if NSITES==8
            const uint64_t num_weight_adjusting_steps = 100000; // O9, N=8
        #endif
        #if NSITES==9
            const uint64_t num_weight_adjusting_steps = 400000; // O9, N=9
        #endif
        #if NSITES==10
            const uint64_t num_weight_adjusting_steps = 1600000; // O9, N=10
        #endif
    #endif    
    #if PCUTORDER == 10
        #if NSITES==2
            const uint64_t num_weight_adjusting_steps = 640000000; // O10, N=2
        #endif
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 17000000; // O10, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 1000000; // O10, N=4
        #endif
        #if NSITES==5
            const uint64_t num_weight_adjusting_steps = 100000; // O10, N=5
        #endif
        #if NSITES==6
            const uint64_t num_weight_adjusting_steps = 35000; // O10, N=6
        #endif
        #if NSITES==7
            const uint64_t num_weight_adjusting_steps = 20000; // O10, N=7
        #endif
        #if NSITES==8
            const uint64_t num_weight_adjusting_steps = 35000; // O10, N=8
        #endif
        #if NSITES==9
            const uint64_t num_weight_adjusting_steps = 35000; // O10, N=9
        #endif
        #if NSITES==10
            const uint64_t num_weight_adjusting_steps = 120000; // O10, N=10
        #endif
        #if NSITES==11
            const uint64_t num_weight_adjusting_steps = 800000; // O10, N=11
        #endif
    
    #endif
#else
    #ifdef GS
    #if PCUTORDER <= 5
        const uint64_t num_weight_adjusting_steps = 20000000;
    #else
        #if PCUTORDER <= 7 || ( PCUTORDER==8 && (NSITES==2||NSITES==3||NSITES==7||NSITES==8||NSITES==9) ) || ( PCUTORDER==9 && (NSITES==3||NSITES==9||NSITES==10) )
            const uint64_t num_weight_adjusting_steps = 40000000;
        #endif
        #if ( PCUTORDER==8 && (NSITES==4||NSITES==5||NSITES==6) ) || ( PCUTORDER==9 && (NSITES==4||NSITES==8) )        
            const uint64_t num_weight_adjusting_steps = 10000000;
        #endif
        #if PCUTORDER==9 && (NSITES==5||NSITES==6||NSITES==7) 
            const uint64_t num_weight_adjusting_steps = 2000000;
        #endif
    #if PCUTORDER == 10
        #if NSITES==2
            const uint64_t num_weight_adjusting_steps = 640000000; // O10, N=2
        #endif
        #if NSITES==3
            const uint64_t num_weight_adjusting_steps = 17000000; // O10, N=3
        #endif
        #if NSITES==4
            const uint64_t num_weight_adjusting_steps = 900000; // O10, N=4
        #endif
        #if NSITES==5
            const uint64_t num_weight_adjusting_steps = 1000000; // O10, N=5
        #endif
        #if NSITES==6
            const uint64_t num_weight_adjusting_steps = 640000; // O10, N=6
        #endif
        #if NSITES==7
            const uint64_t num_weight_adjusting_steps = 1200000; // O10, N=7
        #endif
        #if NSITES==8
            const uint64_t num_weight_adjusting_steps = 2400000; // O10, N=8
        #endif
        #if NSITES==9
            const uint64_t num_weight_adjusting_steps = 13000000; // O10, N=9
        #endif
        #if NSITES==10
            const uint64_t num_weight_adjusting_steps = 12000000; // O10, N=10
        #endif
        #if NSITES==11
            const uint64_t num_weight_adjusting_steps = 800000; // O10, N=11
        #endif
    
    #endif
    #endif


    #else
        #if PCUTORDER <= 5
            const uint64_t num_weight_adjusting_steps = 20000000;
        #else
            #if PCUTORDER <= 7 || ( PCUTORDER==8 && (NSITES==2||NSITES==3||NSITES==7||NSITES==8||NSITES==9) ) || ( PCUTORDER==9 && (NSITES==3||NSITES==9||NSITES==10) )
                const uint64_t num_weight_adjusting_steps = 40000000;
            #endif
            #if ( PCUTORDER==8 && (NSITES==4||NSITES==5||NSITES==6) ) || ( PCUTORDER==9 && (NSITES==4||NSITES==8) )        
                const uint64_t num_weight_adjusting_steps = 8000000;
            #endif
            #if PCUTORDER==9 && (NSITES==5||NSITES==6||NSITES==7) 
                const uint64_t num_weight_adjusting_steps = 2000000;
            #endif
                // order 10 is just guessed
        #if PCUTORDER == 10
            #if NSITES==2
                const uint64_t num_weight_adjusting_steps = 200000000; // O10, N=2
            #endif
            #if NSITES==3
                const uint64_t num_weight_adjusting_steps = 16000000; // O10, N=3
            #endif
            #if NSITES==4
                const uint64_t num_weight_adjusting_steps = 1000000; // O10, N=4
            #endif
            #if NSITES==5
                const uint64_t num_weight_adjusting_steps = 1000000; // O10, N=5
            #endif
            #if NSITES==6
                const uint64_t num_weight_adjusting_steps = 640000; // O10, N=6
            #endif
            #if NSITES==7
                const uint64_t num_weight_adjusting_steps = 1000000; // O10, N=7
            #endif
            #if NSITES==8
                const uint64_t num_weight_adjusting_steps = 2400000; // O10, N=8
            #endif
            #if NSITES==9
                const uint64_t num_weight_adjusting_steps = 12000000; // O10, N=9
            #endif
            #if NSITES==10
                const uint64_t num_weight_adjusting_steps = 12000000; // O10, N=10
            #endif
            #if NSITES==11
                const uint64_t num_weight_adjusting_steps = 800000; // O10, N=11
            #endif
        
        #endif
        #endif
    #endif
#endif