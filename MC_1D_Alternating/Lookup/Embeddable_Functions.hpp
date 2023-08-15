#ifndef MC_1D_EMBEDDABLE_FUNCTIONS_H
#define MC_1D_EMBEDDABLE_FUNCTIONS_H


#include "Cosines.hpp"
#include "Powers.hpp"
#include "../Utilities/State.hpp"

#ifdef GS
	#ifdef K
		#error Cannot compile the ground-state program with a given momentum K
	#endif
	#warning Compiling ground-state program
	#include "Embeddable_Functions_0qp.hpp"

	#else
	#if defined K
		#if K == 0
			#warning Compiling code for k=0
			#include "Embeddable_Functions_K_0.hpp"
		#else
		  #include "Embeddable_Functions_K.hpp"     
		#endif
	#else
		#include "Embeddable_Functions_K.hpp"
	#endif
#endif

#endif //MC_1D_EMBEDDABLE_FUNCTIONS_H
