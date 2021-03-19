#include "Table.hpp"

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
