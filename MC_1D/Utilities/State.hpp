/*
 * State.hpp
 *
 *  Created on: 2023-07-31
 *      Author: padelhardt
 */

#ifndef MC_1D_STATE_H
#define MC_1D_STATE_H

#include <array>
#include <iostream>
#include "Position.hpp"

// ===== State ====================================================================================================== //
/** \addtogroup State
 *  @{
 */


// Embedded state type
const int32_t N = NSITES;
using State = std::array<pos, N>;


/** Recenter state around 0 by subtracting the center of mass form each position */
void re_center(State &state) {
    // Using double to prevent overflow in the sum
    pos center = 0;

    // calculate center of mass
    for(int i = 0; i != N; ++i)
        center += state[i];

    // shifting center of mass to zero
    pos glob_shift = center/N;
    for(int i = 0; i != N; ++i)
        state[i] -= glob_shift;

}


/** stream out state with positions separated by whitespaces. */
std::ostream& operator<< (std::ostream& os, const State& rhs) {
    for (int i = 0; i != N; ++i)
        os  << rhs[i] << " ";
    return os;
}

State curr_state;

/** @}*/

#endif //MC_1D_STATE_H
