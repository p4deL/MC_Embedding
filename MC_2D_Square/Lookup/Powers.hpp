/*
 * Powers.hpp
 *
 *  Created on: 2022-11-15
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_POWERS_H
#define MC_2D_SQUARE_POWERS_H

#include <cmath>
#include "../Parameters.hpp"
#include "../Utilities/Position.hpp"

// ===== powers ===================================================================================================== //
/** \addtogroup Powers
 *  @{
 */

// lookup tables for powers for the embeddable functions and reference function
std::vector<double> tab_value(tab_base*(tab_base+1)/2 ); // triangular matrix with diag. as one dim array
std::vector<double> tab_value_ref(tab_base);


template<typename T>
inline double pow(const T& base, const double exp ) {
    return std::pow(base, exp);
}

template<>
inline double pow<__int128_t>(const __int128_t& base, const double exp) {
    return std::pow(static_cast<double>(base), exp);
}


/** compute powers with integer exponents using bit bit manipulations.
 * See https://de.wikipedia.org/wiki/Bin%C3%A4re_Exponentiation.
 */
double n_pow_bin(const double base, const uint8_t n)
{
    if (!n)  // n == 0
        return 1.;

    uint8_t h = -1; // h = binary 11111111
    h = ~(h >> 1);  // h = binary 10000000
    //unsigned int h = ~(~0u >> 1);

    // h mask first bit in n since first operation is always  1^2⋅x = x
    // while loop shifts bit in h by one in each operation. When a one in n and h coincide we found the leading bit.
    while (!(n & h))
        h >>= 1;

    double ret = base;
    // keep shifting the bit in the mask (already processed r = diff)
    while (h >>= 1) {
        ret *= ret; // square
        if (n & h) // if bit is set, multiply
            ret *= base;
    }

    // h == 0, i.e., all bits are checked
    return ret;
}


/** compute power with integer exponent by sequentially multiplying the base exp times. */
double n_pow_int(double base, uint8_t n)
{
    // TODO: Maybe think of a nicer code! However empirically this works pretty well.
    if (n == 0)
        return 1.;
    double y = 1.;
    while (n > 1) {
        if (n % 2 == 0) {
            base *= base;
            n /= 2;
        } else {
            y *= base;
            base *= base;
            n = (n - 1) /2;
        }
    }

    return y*base;
}


/** calculate power integer exponent with as few multiplications as possible. For exponent > 8 call alternative fucntion
 * n_pow_int or n_pow_bin.
 */
double n_pow(const double base, const uint8_t n)
{
    // switch is empirically the fastest
    switch(n) {
        case 0: {
            return 1.;
        } case 1: {
            return base;
        } case 2: {
            return base * base;
        } case 3: {
            double base2 = base * base;
            return base2 * base;
        } case 4: {
            double base2 = base * base;
            return base2 * base2;
        } case 5: {
            double base2 = base * base;
            return base2 * base2 * base;
        } case 6: {
            double base2 = base * base;
            return base2 * base2 * base2;
        } case 7: {
            double base2 = base * base;
            return base2 * base2 * base2 * base;
        } case 8: {
            double base2 = base * base;
            double base4 = base2 * base2;
            return base4 * base4;
        } default: {
            return n_pow_int(base, n);  // might still be better for powers of 9 and 10
            //return n_pow_bin(base, n); //n_pow_bin scales better for higher orders
        }
    }
}


/** calculate power of the distance \f$|\vec{r}|\f$ using \f$|\vec{r}|^{-\alpha} \f$ for terms in Embeddable_Functions.
 */
double slow_pow(const pos& diff) {
    auto d1 = static_cast<double>(diff[0]);
    auto d2 = static_cast<double>(diff[1]);

    return std::pow(d1*d1 + d2*d2, -ALPHA/2);
}


/** calculate power of the distance \f$|\vec{r}|\f$ using \f$|\vec{r}|^{-\alpha} \f$ for terms in Embeddable_Functions
 * using a lookup table for componentwise absolute distances smaller than tab_base to speed up evaluation. */
double fast_pow(const pos& diff) {
    pos abs_diff = abs(diff);
    if (abs_diff < tab_base) {
        if (abs_diff[1] <= abs_diff[0]) {
            return tab_value[(abs_diff[0] + 1) * abs_diff[0] / 2 + abs_diff[1]];
            //return tab_value.at((abs_diff[0] + 1) * abs_diff[0] / 2 + abs_diff[1]);
        } else {
            return tab_value[(abs_diff[1] + 1) * abs_diff[1] / 2 + abs_diff[0]];
            //return tab_value.at((abs_diff[1] + 1) * abs_diff[1] / 2 + abs_diff[0]);
        }
    }

    return slow_pow(diff);
}


/** calculate powers (1 + |r_{\nu+1,i}-r_{\nu,i}|)^{\rho} occurring in the reference sum. */
double slow_pow_ref( coord_t abs_diff ) {
    return pow(1 + abs_diff, -RHO);
}


/** calculate powers (1 + |r_{\nu+1,i}-r_{\nu,i}|)^{\rho} occurring in the reference sum. */
double fast_pow_ref( coord_t abs_diff ) {
    if ( abs_diff < tab_base)
        return tab_value_ref[abs_diff];
        //return tab_value_ref.at(abs_diff);

    return slow_pow_ref(abs_diff);
}


/** calculate the difference between two positions and call fast_pow with one argument with difference. */
double fast_pow (const pos& pos1, const pos& pos2) { return fast_pow(pos2 - pos1); }

/** @}*/

#endif //MC_2D_SQUARE_POWERS_H
