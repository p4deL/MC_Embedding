/*
 * Int128.hpp
 *
 *  Created on: 2022-11-16
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_INT128_H
#define MC_2D_SQUARE_INT128_H

#include <cmath>
#include <iostream>

// ===== observables ================================================================================================ //
/** \addtogroup Int128
 *  @{
 */


/** wrapper function for abs using std::abs */
template<typename T>
inline T abs(const T& x) {
    return std::abs(x);
}


/** calculate absolute value for int128 using a bit mask to avoid branching */
template<>
inline __int128_t abs<__int128_t> (const __int128_t& x ) {
    __int128_t const mask = x >> (sizeof(__int128_t) * 7 - 1);
    return ((x + mask) ^ mask);
    //return x<0 ? -x : x;
}


/** wrapper function for pow using std::pow */
template<typename T>
inline double pow(const T& base, const double exp ) {
    return std::pow(base, exp);
}


/** calculate pow for int128 by casting int128 base to double. */
template<>
inline double pow<__int128_t>(const __int128_t& base, const double exp) {
    return std::pow(static_cast<double>(base), exp);
}


/** stream out 128bit integers. */
std::ostream& operator<<( std::ostream& dest, __int128_t value ) {
    std::ostream::sentry s(dest);
    if (s) {
        __uint128_t tmp = value < 0 ? -value : value;
        char buffer[128];
        char *d = std::end(buffer);
        do {
            --d;
            *d = "0123456789"[tmp % 10];
            tmp /= 10;
        } while (tmp != 0);
        if (value < 0) {
            --d;
            *d = '-';
        }
        int len = std::end(buffer) - d;
        if (dest.rdbuf()->sputn(d, len) != len) {
            dest.setstate(std::ios_base::badbit);
        }
    }
    return dest;
}


/** helper function for streaming in int128. */
__int128_t naive_char_2_int(const char *p) {
    // FIXME very naive, only reads correctly formatted numbers
    __int128_t x = 0;
    bool neg = false;
    if (*p == '-') {
        neg = true;
        ++p;
    }
    while (*p >= '0' && *p <= '9') {
        x = (x*10) + (*p - '0');
        ++p;
    }
    if (neg)
        return -x;
    else
        return x;
}


/** stream in 128bit integers. */
std::istream& operator>>( std::istream& src, __int128_t &value )
{
    std::string tmp;
    src >> tmp;
    value = naive_char_2_int (tmp.c_str());
    return src;
}

/** @}*/

#endif //MC_2D_SQUARE_INT128_H
