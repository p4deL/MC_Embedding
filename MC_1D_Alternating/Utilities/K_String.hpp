/*
 * Cosines.hpp
 *
 *  Created on: 2023-08-02
 *      Author: padelhardt
 */

#include <string>

#ifndef MC_1D_K_STRING_HPP
#define MC_1D_K_STRING_HPP

#ifdef K
    #if K == 0
        std::string kstring = "k0";
    #elif K == 1
        std::string kstring = "kPi";
    #elif K == 12
        std::string kstring = "kPi2";
    #elif K == 32
        std::string kstring = "k3Pi2";
    #elif K == 14
        std::string kstring = "kPi4";
    #elif K == 34
        std::string kstring = "k3Pi4";
    #elif K == 54
        std::string kstring = "k5Pi4";
    #elif K == 74
        std::string kstring = "k7Pi4";
    #elif K == 13
        std::string kstring = "kPi3";
    #elif K == 23
        std::string kstring = "k2Pi3";
    #elif K == 43
        std::string kstring = "k4Pi3";
    #elif K == 53
        std::string kstring = "k5Pi3";
    #else
      #error for given preprocessor variable K no output string added yet
    #endif
            std::string quantity = "quantity_" + kstring;
#else
    #ifdef GS
        std::string quantity = "quantity";
    #else
        std::string quantity = "quantity_k" + std::to_string(k);
    #endif
#endif

#endif //MC_1D_K_STRING_HPP
