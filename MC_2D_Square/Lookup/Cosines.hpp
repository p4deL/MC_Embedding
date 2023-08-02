/*
 * Cosines.hpp
 *
 *  Created on: 2022-12-05
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_COSINES_H
#define MC_2D_SQUARE_COSINES_H

#include <cmath>
#include <vector>
#include "../Parameters.hpp"
#include "../Utilities/Position.hpp"

#ifndef GS
    #if !defined KX && !defined KY
        std::vector<std::vector<double>> tab_value_cosine(tab_base, std::vector<double>(2*tab_base+1));
    #endif
#endif

#ifndef KX
    double kx;
    bool kxSet = false, kySet = false;
    #ifdef KY
        #error Setting only KY is not supported atm
    #else
        double ky;
        bool kSet = false;
    #endif
#endif

#ifndef KY
    #ifdef KX
        #error Setting only KX is not supported atm
    #endif
#endif

#ifdef KX
    #ifdef KY
        bool kxSet = true, kySet = true;
    #endif
#endif


// ===== multiples =========================
//bool is_multiple_of_three( const coord_t & num ) { return !(num - 3*(num/3)); }
//bool is_multiple_of_four( const coord_t& num ) { return !(num - 4*(num/4)); }
//bool is_multiple_of_six( const coord_t& num ) { return !(num - 6*(num/6)); }
bool is_even( const coord_t& num ) { return num%2 == 0; }

//===== cosine ===========================
/**
	Lookup tables for Cosine
	K
	3 means PI
*/

#ifndef GS
#if defined KX && defined KY
#if KX == 0 && KY == 0
    double kx = 0, ky = 0;
    inline int cos_k ( const pos& p ) {
        (void) p; // Suppress unused parameter warning
        return 1;
    }

    inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }
#elif KX == 3 && KY == 3
    #warning Compiling code for k=(PI,PI)

    double kx = 3.14, ky = 3.14;

    inline int cos_k ( const pos& p ) {
        if ( is_even( p[0] + p[1] ) )
            return 1;
        else
            return -1;
    }

    inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }

#elif KX == 3 && KY == 0
    #warning Compiling code for k=(PI,0)

    double kx = 3.14, ky = 0;

    inline int cos_k ( const pos& p ) {
        if ( is_even( p[0] ) )
            return 1;
        else
            return -1;
    }

    inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }

#elif KX == 0 && KY == 3
    #warning Compiling code for k=(0,PI)

    double kx = 0, ky = 3.14;

    inline int cos_k ( const pos& p ) {
        if ( is_even( p[1] ) )
            return 1;
        else
            return -1;
    }

    inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }

#endif

// TODO: Implement more if needed. E.g. to sample dispersion.

#else
#warning Compiling code for arbitrary k=(KX,KY). Using Lookup table for cosines

// FIXME: for very large distances the narrowing conversion can have significant consequences? cos(narrowed arg) -> wrong sign
// FIXME: Especially  relevant for very small sigma
inline double slow_cos_k ( const pos& p ) { return std::cos ( kx*p[0] + ky*p[1] ); }

inline double cos_k ( const pos& p ) {
    if ( (p[0] > -tab_base && p[0] < tab_base) && (p[1] >= -tab_base && p[1] <= tab_base) ) {
        if (p[0] < 0 && p[1] < 0)
            //return tab_value_cosine.at(-p[0]).at(tab_base-p[1]);
            return tab_value_cosine[-p[0]][tab_base-p[1]];
        else if (p[0] < 0 && p[1] >= 0)
            //return tab_value_cosine.at(-p[0]).at(tab_base+p[1]);
            return tab_value_cosine[-p[0]][tab_base+p[1]];

        return tab_value_cosine[p[0]][tab_base+p[1]];
        //return tab_value_cosine.at(p[0]).at(tab_base+p[1]);
    }

    return slow_cos_k(p);
}
#endif
#endif

#endif //MC_2D_SQUARE_COSINES_H
