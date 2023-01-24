/*
 * State.hpp
 *
 *  Created on: 2022-11-15
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_STATE_H
#define MC_2D_SQUARE_STATE_H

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


/** recenter state around 0 by subtracting the center or mass form each position. */
void re_center(State &state) {
    // Using double to prevent overflow in the sum
    pos center = pos{0, 0};

    // calculate center of mass
    for(int i = 0; i != N; ++i)
        center += state[i];

    // shifting center of mass to zero
    pos glob_shift = center/N;
    for(int i = 0; i != N; ++i)
        state[i] -= glob_shift;
}


/** validate if current realization has overlapping sites.  */
bool is_overlapping(const State& state) {
    for(auto site_it = state.begin(); site_it != std::prev(state.end()); ++site_it) {
        for (auto other_it = std::next(site_it); other_it != state.end(); ++other_it) {
            if (*site_it == *other_it)
                return true;
        }
    }
    return false;
}


/** stream out state with positions separated by whitespaces. */
std::ostream& operator<< (std::ostream& os, const State& rhs) {
    for (int i = 0; i != N; ++i)
        os  << rhs[i] << " ";
    return os;
}

State curr_state;

/** @}*/

#endif //MC_2D_SQUARE_STATE_H
