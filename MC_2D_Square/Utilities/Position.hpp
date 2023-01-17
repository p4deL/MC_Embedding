/*
 * Position.hpp
 *
 *  Created on: 2022-11-15
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_POSITION_H
#define MC_2D_SQUARE_POSITION_H

#include <array>
#include <fstream>

template<typename T>
inline T abs(const T& x) {
    return std::abs(x);
}

template<>
inline __int128_t abs<__int128_t> (const __int128_t& x ) {
    __int128_t const mask = x >> (sizeof(__int128_t) * 7 - 1);
    return ((x + mask) ^ mask);
    //return x<0 ? -x : x;
}


// ==== Position ==================================================================================================== //
/** \addtogroup Position
 *  @{
 */

const unsigned int DIM = 2;
using coord_t = __int128_t;  // Use 128bit especially for small sigmas
using pos = std::array<coord_t, DIM>;

/** calculate componentwise add. */
pos operator+ (const pos& lhs, const pos& rhs ) {
    return pos{ lhs[0] + rhs[0], lhs[1] + rhs[1] };
}


/** calcualte componentwise subtract. */
pos operator- (const pos& lhs, const pos& rhs ) {
    return pos{ lhs[0] - rhs[0], lhs[1] - rhs[1] };
}


/** calcualte componentwise add assignment. */
void operator+= (pos& lhs, const pos& rhs ) {
    lhs[0] += rhs[0];
    lhs[1] += rhs[1];
}


/** calculate componentwise subtract assignment. */
void operator-= (pos& lhs, const pos& rhs ) {
    lhs[0] -= rhs[0];
    lhs[1] -= rhs[1];
}


/** calculate componentwise division by scalar. */
pos operator/ (const pos& lhs, const unsigned int scalar) {
    return pos{lhs[0] / scalar, lhs[1] / scalar};
}


/** return true if every component of the position is smaller than a value. */
bool operator< (const pos& position, const coord_t val) {
    return position[0] < val && position[1] < val;
}


/** calculate absolute position. */
pos abs(const pos& position) {
    return pos{abs(position[0]), abs(position[1])};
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


/** stream out as tuple. */
std::ostream& operator<< (std::ostream& os, const pos& rhs) {
    return os << "(" << rhs[0] << ", " << rhs[1] << ")";
}


/** stream in by ignoring brackets. */
std::istream& operator>> (std::istream& is, pos& site) {

    std::stringstream ss;

    while (is.good()) {
        char peek = is.peek();  // yield next character without extracting it

        if (peek == ')' || peek == EOF ){
            is.get(); // increment
            break;
        }

        if (peek == ',') {
            is.get();
            ss.put('\n'); // insert deliminator for below
            continue;
        }

        if (peek == '(' || peek == ' ') {
            is.get(); // increment, don't read in
            continue; // go to next iteration of while loop
        }

        ss.put(is.get());  // append to stringstream

    }

    ss >> site[0] >> site[1];

    return is;

}

/** @}*/

#endif //MC_2D_SQUARE_POSITION_H

