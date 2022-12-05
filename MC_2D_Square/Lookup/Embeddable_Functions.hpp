#ifndef MC_2D_SQUARE_EMBEDDABLE_FUNCTIONS_H
#define MC_2D_SQUARE_EMBEDDABLE_FUNCTIONS_H

#include "Lookup/Cosines.h"
#include "Lookup/Powers.hpp"
#include "Utilities/State.hpp"

#ifdef GS
	#ifdef KX
		#error Cannot compile the ground-state program with a given momentum KX
    #endif
    #ifdef KY
        #error Cannot compile the ground-state program with a given momentum KX
    #endif
	#warning Compiling ground-state program
	#include "Embeddable_Functions_0qp.hpp"

#else
	#if defined KX && defined KY
		#if KX == 0 && KY == 0
			#warning Compiling code for k=(0,0)
			#include "Embeddable_Functions_K_0.hpp"
		#else
		    #include "Embeddable_Functions_K.hpp"
		#endif
	#else
		#include "Embeddable_Functions_K.hpp"
	#endif
#endif

#endif //MC_2D_SQUARE_EMBEDDABLE_FUNCTIONS_H
