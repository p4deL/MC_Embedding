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


#if defined KX && defined KY
    #if KX == 0 && KY == 0
    double kx = 0, ky = 0;
    inline int cos_k(const pos& p) { (void) p; return 1; } // Suppress unused parameter warning
    inline int slow_cos_k(const pos& p) { return cos_k(p); }

    #elif KX == 1 && KY == 1
        #warning Compiling code for k=(PI,PI)
        double kx = 3.141592653589793, ky = 3.141592653589793;

        inline int cos_k(const pos& p) {
            if((p[0] + p[1])%2==0) // is even
                return 1;
            else
                return -1;
        }

        inline int slow_cos_k(const pos& p) { return cos_k(p); }

    #elif KX == 1 && KY == 0 || KX == 0 && KY == 1

        #if KX == 1
            #warning Compiling code for k=(PI,0)
            double kx = 3.141592653589793, ky = 0;
            int idx = 0;
        #else
            #warning Compiling code for k=(0,PI)
            double kx = 0, ky = 3.141592653589793;
            ind idx = 1;
        #endif

        inline int cos_k(const pos& p) {
            if(p[idx]%2==0)
                return 1;
            else
                return -1;
        }

        inline int slow_cos_k(const pos& p) { return cos_k(p); }

    #elif KX == 12 && KY == 12

        #warning Compiling code for k=(PI/2,PI/2)
        double kx = 1.5707963267948966, ky = 1.5707963267948966;
        const int period = 4;
        std::array<int,period*period> tab_val_cosine{};
        for(int i = 0; i < period; ++i)
            for(int j = 0; j < period; ++j)
                tab_val_cosine.at(i*period+j) = static_cast<int>(std::cos(kx*i+ky*j));

        inline int cos_k(const pos& p) {
            return tab_val_coine[abs(p%period)];
        }

        inline int slow_cos_k(const pos& p) { return cos_k(p); }


    #elif KX == 12 && KY == 0 || KX == 0 && KY == 12

        #if KX == 12
            #warning Compiling code for k=(PI/2,0)
            double kx = 1.5707963267948966, ky = 0;
            int idx = 0;
        #else
            #warning Compiling code for k=(0,PI/2)
            double kx = 0, ky = 1.5707963267948966;
            int idx = 1;
        #endif

    #elif KX == 14 && KY == 14
        #warning Compiling code for k=(PI/4,PI/4)
        double kx = 0.7853981633974483, ky = 0.7853981633974483;

    #elif KX == 14 && KY == 0 || KX == 0 && KY == 14
        #if KX == 14
            #warning Compiling code for k=(PI/4,0)
            double kx = 0.7853981633974483, ky = 0;
            int idx = 0;
        #else
            #warning Compiling code for k=(0,PI/4)
            double kx = 0, ky = 0.7853981633974483;
            int idx = 1;
        #endif

    #elif KX == 34 && KY === 34
        #warning Compiling code for k=(3PI/4,3PI/4)
        double kx = 2.356194490192345, ky = 2.356194490192345;

    #elif KX == 34 && KY == 0 || KX == 0 && KY == 34
        #if KX == 34
            #warning Compiling code for k=(3PI/4,0)
            double kx = 2.356194490192345, ky = 0;
            int idx = 0;
        #else
            #warning Compiling code for k=(0,3PI/4)
            double kx = 0, ky = 2.356194490192345;
            int idx = 1;
        #endif

    #elif KX == 1 && KY == 14 || KX == 14 && KY == 1
        #if KX == 1
            #warning Compiling code for k=(PI,PI/4)
            double kx = 3.141592653589793, ky = 0.7853981633974483;
        #else
            #warning Compiling code for k=(PI/4,PI)
            double kx = 0.7853981633974483, ky = 3.141592653589793;
        #endif

    #elif KX == 1 && KY == 12 || KX == 12 && KY == 1
        #if KX == 1
            #warning Compiling code for k=(PI,PI/2)
            double kx = 3.141592653589793, ky = 1.5707963267948966;
        #else
            #warning Compiling code for k=(PI/2,PI)
            double kx = 1.5707963267948966, ky = 3.141592653589793;
        #endif

    #elif KX == 1 && KY == 34 || KX == 34 && KY == 1
        #if KX == 1
            #warning Compiling code for k=(PI,3PI/4)
            double kx = 3.141592653589793, ky = 2.356194490192345;
        #else
            #warning Compiling code for k=(3PI/4,PI)
            double kx = 2.356194490192345, ky = 3.141592653589793;
        #endif

    #endif

#endif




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
