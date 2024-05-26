/*
 * K_String.hpp
 *
 *  Created on: 2023-08-18
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_K_STRING_H
#define MC_2D_SQUARE_K_STRING_H

#include <sstream>
#include <string>
#include "../Lookup/Cosines.hpp"

#if defined KX && defined KY

    // Check predefined KX symbols
    #if KX == 0
        std::string kxstring = "kx0";
    #elif KX == 1
        std::string kxstring = "kxPi";
    #elif KX == 12
        std::string kxstring = "kxPi2";
    #elif KX == 14
        std::string kxstring = "kxPi4";
    #elif KX == 34
        std::string kxstring = "kx3Pi4";
    #elif KX == 129128
        std::string kxstring = "kx129Pi128";
    #elif KX == 130128
        std::string kxstring = "kx130Pi128";
    #elif KX == 131128
        std::string kxstring = "kx131Pi128";
    #elif KX == 132128
        std::string kxstring = "kx132Pi128";
    #elif KX == 133128
        std::string kxstring = "kx133Pi128";
    #elif KX == 134128
        std::string kxstring = "kx134Pi128";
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
    #elif KY == 14
        std::string kystring = "kyPi4";
    #elif KY == 34
        std::string kystring = "ky3Pi4";
    #elif KY == 129128
        std::string kystring = "ky129Pi128";
    #elif KY == 130128
        std::string kystring = "ky130Pi128";
    #elif KY == 131128
        std::string kystring = "ky131Pi128";
    #elif KY == 132128
        std::string kystring = "ky132Pi128";
    #elif KY == 133128
        std::string kystring = "ky133Pi128";
    #elif KY == 134128
        std::string kystring = "ky134Pi128";
    #else
        #error for given preprocessor variable KY no output string added yet
    #endif

    std::string quantity = "quantity_" + kxstring + "_" + kystring;

    // if KX, KY fixed during compile time this is a dummy function
    void init_quantity_str() { }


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

        // default
        std::string quantity = "quantity_kx" + std::to_string(kx) + "_ky" + std::to_string(ky);

        // if kx, ky passed by commandline args, this functions needs to be called
        void init_quantity_str() {
            std::stringstream ss;
            ss << "quantity_kx" << kx << "_ky" << ky;
            quantity = ss.str();
        }

    #endif
#endif

#endif //MC_2D_SQUARE_K_STRING_H
