#include "Table.hpp"

#ifdef GS
        #ifdef KX
                #error Cannot compile the ground-state program with a given momentum K
        #endif
        #ifdef KY
                #error Cannot compile the ground-state program with a given momentum K
        #endif
        #warning Compiling ground-state program
        #include "embedded_functions_0qp.hpp"

#else
        #if defined KX && defined KY
                #if KX == 0 && KY == 0
                        #warning Compiling code for k=(0,0)
                        #include "embedded_functions_k_0.hpp"
                #else
                        #include "embedded_functions_k.hpp"     
                #endif
        #else
                #include "embedded_functions_k.hpp"
        #endif
#endif
