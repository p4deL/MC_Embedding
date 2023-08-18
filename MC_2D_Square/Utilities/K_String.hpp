/*
 * K_String.hpp
 *
 *  Created on: 2023-08-18
 *      Author: padelhardt
 */

#include <string>


#ifndef MC_2D_SQUARE_K_STRING_H
#define MC_2D_SQUARE_K_STRING_H

#if defined KX && defined KY

    // Check predefined KX symbols
    #if KX == 0
        std::string kxstring = "kx0";
    #elif KX == 1
        std::string kxstring = "kxPi";
    #elif KX == 12
        std::string kxstring = "kxPi2";
    #elif KX == 32
        std::string kxstring = "kx3Pi2";
    #elif KX == 14
        std::string kxstring = "kxPi4";
    #elif KX == 34
        std::string kxstring = "kx3Pi4";
    #elif KX == 54
        std::string kxstring = "kx5Pi4";
    #elif KX == 74
        std::string kxstring = "kx7Pi4";
    #else
        #error for given preprocessor variable KX no output string added yet
    #endif

    // Checked predefined KY symbols
    #if KY == 0
        std::string kystring = "ky0";
    #elif KY == 1
        std::string kystring = "kyPi";
    #elif KY == 12
        std::string kystring = "kyPi2";
    #elif KY == 32
        std::string kystring = "ky3Pi2";
    #elif KY == 14
        std::string kystring = "kyPi4";
    #elif KY == 34
        std::string kystring = "ky3Pi4";
    #elif KY == 54
        std::string kystring = "ky5Pi4";
    #elif KY == 74
        std::string kystring = "ky7Pi4";
    #else
        #error for given preprocessor variable KX no output string added yet
    #endif

    std::string quantity = "quantity_" + kxstring + "_" + kystring;
#else
    #ifdef GS
        std::string quantity = "quantity";
    #else
        #ifdef KX
            #error Setting only KX is not supported atm
        #endif
        #ifdef KY
            #error Setting only KY is not supported atm
        #endif

        std::string quantity = "quantity_kx" + std::to_string(kx) + "_ky" + std::tostring(ky);
    #endif
#endif

#endif //MC_2D_SQUARE_K_STRING_H
