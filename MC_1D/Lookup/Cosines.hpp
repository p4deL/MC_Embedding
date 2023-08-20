/*
 * Cosines.hpp
 *
 *  Created on: 2023-07-31
 *      Author: padelhardt
 */

#ifndef MC_1D_COSINES_H
#define MC_1D_COSINES_H

#include <cmath>
#include <vector>
#include "../Parameters.hpp"
#include "../Utilities/Position.hpp"

//===== cosine ===========================
/**
	Lookup tables for Cosine
	K
	1 means PI, 23 means 2/3 Pi
	99 in front means a minus sign
*/
#ifdef K
    #if K == 0
        double k = 0;
        inline int cos_k(const coord_t p) { (void) p; return 1; } // Suppress unused parameter warning
        inline int slow_cos_k(const coord_t p) { return cos_k(p); }

    #elif K == 1 // multiples of pi

        #warning Compiling code for k=PI
        double k = 3.141592653589793;
        inline int cos_k(const coord_t p) {
            if(p%2==0) // is even
                return 1;
            else
                return -1;
        }

        inline int slow_cos_k(const coord_t p) { return cos_k(p); }

    #elif K == 12 || K == 32

        #if K == 12
            #warning Compiling code for k=1/2 PI
            double k = 1.5707963267948966;
        #else
            #warning Compiling code for k=3/2 PI
            double k = 4.71238898038469;
        #endif

        int tab_val_cosine[] = {1, 0, -1, 0};
        const int period = std::size(tab_val_cosine);
        inline int cos_k(const coord_t p) {
            return tab_val_cosine[abs(p%period)];
        }

        inline int slow_cos_k(const coord_t p) { return cos_k(p); }

    #elif K == 14 || K == 74

        #if K == 14
            #warning Compiling code for k=1/4 PI
            double k = 0.7853981633974483;
        #else
            #warning Compiling code for k=7/4 PI
            double k = 5.497787143782138;
        #endif

        double tab_val_cosine[] = {1., 1./std::sqrt(2), 0., -1./std::sqrt(2), -1., -1./std::sqrt(2), 0, 1./std::sqrt(2)};
        const int period = std::size(tab_val_cosine);
        inline double cos_k(const coord_t p) {
            return tab_val_cosine[abs(p%period)];
        }

        inline double slow_cos_k(const coord_t p) { return cos_k(p); }


    #elif K == 34 || K == 54

        #if K == 34
            #warning Compiling code for k=3/4 PI
            double k = 2.356194490192345;
        #else
            #warning Compiling code for k=5/4 PI
            double k = 3.9269908169872414;
        #endif

        double tab_val_cosine[] = {1., -1./std::sqrt(2), 0., 1./std::sqrt(2), -1., 1./std::sqrt(2), 0, -1./std::sqrt(2)};
        const int period = std::size(tab_val_cosine);
        inline double cos_k(const coord_t p) {
            return tab_val_cosine[abs(p%period)];
        }

        inline double slow_cos_k(const coord_t p) { return cos_k(p); }


    #elif K == 13 || K == 53

        #if K == 13
            #warning Compiling code for k=1/3 PI
            double k = 1.0471975511965976;
        #else
            #warning Compiling code for k=5/3 PI
            double k = 5.235987755982989;
        #endif

        double tab_val_cosine[] = {1., 1./2, -1./2, -1., -1./2, 1./2};
        const int period = std::size(tab_val_cosine);
        inline double cos_k(const coord_t p) {
            return tab_val_cosine[abs(p%period)];
        }

        inline double slow_cos_k(const coord_t p) { return cos_k(p); }


    #elif K == 23 || K == 43

        #if K == 23
            #warning Compiling code for k=2/3 PI
            double k = 2.0943951023931953;
        #else
            #warning Compiling code for k=4/3 PI
            double k = 4.1887902047863905;
        #endif

        double tab_val_cosine[] = {1., -1./2, -1./2};
        const int period = std::size(tab_val_cosine);
        inline double cos_k(const coord_t p) {
            return tab_val_cosine[abs(p%period)];
        }

        inline double slow_cos_k(const coord_t p) { return cos_k(p); }

    // TODO: Implement more if needed. E.g. to sample dispersion
    // TODO: Don't forget to add a line in Data_IO for an appropriate output name
    #else // if K == ?
        #error cosine for given preprocessor variable K not yet implemented
    #endif

#else // ifdef K

    #ifndef GS
        std::array<double,tab_base> tab_value_cosine{};

        inline double slow_cos_k(const coord_t p) { return std::cos(k*p); }

        inline double cos_k(const coord_t diff) {
            coord_t abs_diff = abs(diff);
            if( abs_diff < tab_base )
                return tab_value_cosine[abs_diff];

            return slow_cos_k(diff);
        }
    #endif

#endif // ifdef K

#endif //MC_1D_COSINES_H
