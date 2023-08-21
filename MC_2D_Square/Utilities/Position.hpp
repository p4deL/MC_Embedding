/*
 * Position.hpp
 *
 *  Created on: 2022-11-15
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_POSITION_H
#define MC_2D_SQUARE_POSITION_H

#include <array>
#include <iostream>
#include <sstream>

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

/** calculate componentwise modulo */
pos operator% (const pos& position, const int dividor) {
    return pos{position[0]%dividor, position[1]%dividor};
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

