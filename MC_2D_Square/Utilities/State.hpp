#include <array>
#include "Position.hpp"

// ===== State ====================================================================================================== //
/** \addtogroup State
 *  @{
 */


// Embedded state type
const int32_t N = NSITES;
using State = std::array<pos, N>;

/** Recenter state around 0 by subtracting the CMS form each position */
void re_center(State &state)
{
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


/** Validates if current realization has overlapping sites. Is false otherwise.  */
bool is_overlapping(const State& state) {
    for(auto site_it = state.begin(); site_it != std::prev(state.end()); ++site_it) {
        for (auto other_it = std::next(site_it); other_it != state.end(); ++other_it) {
            if (*site_it == *other_it)
                return true;
        }
    }
    return false;
}


/** outstream states */
std::ostream& operator<< (std::ostream& os, const State& rhs)
{
    for (int i = 0; i != N; ++i)
        os  << rhs[i] << " ";
    return os;
}

State curr_state;

/** @}*/
