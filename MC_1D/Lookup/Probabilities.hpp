/*
 * Probabilities.hpp
 *
 *  Created on: 2023-08-01
 *      Author: padelhardt
 */

#ifndef MC_1D_PROBABILITIES_H
#define MC_1D_PROBABILITIES_H

#include <cmath>
#include <vector>
#include "../Parameters.hpp"
#include "../Utilities/Int128.hpp"
#include "../Utilities/Position.hpp"

// ==== Probabilities =============================================================================================== //
/** \addtogroup Probabilities
 *  @{
 */


/** lookup table for inv rift function */
std::array<double, tab_base> tab_value_inv_rift{};


/** calculate \f$ \zeta(\rm{exp})\f$. */
double zeta(double exponent) { return std::riemann_zeta(exponent); }


/** calculate \f$ (r_i)^{\gamma} \f$ a-priori probability distribution for rift moves (r_i>=0). Normalization is discarded
 *  as it cancels out in p_accept fraction. */
double slow_prob_inv_rift(coord_t x) {
    return pow(x, GAMMA);
}


/** calculate \f$ (r_i)^{\gamma} \f$ (inverse) a-priori probability distribution for rift moves (r_i>=0). If r_i is smaller
 * than tab_base the value is obtain from a lookup table for speedup. */
double fast_prob_inv_rift(coord_t x) {
    // x is always positiv!
    if (x < tab_base)
        return tab_value_inv_rift[x];

    return slow_prob_inv_rift(x);
}

/** @}*/

#endif //MC_1D_PROBABILITIES_H
