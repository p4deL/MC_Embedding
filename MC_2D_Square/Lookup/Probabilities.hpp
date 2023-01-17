/*
 * Probabilities.hpp
 *
 *  Created on: 2022-11-15
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_PROBABILITIES_H
#define MC_2D_SQUARE_PROBABILITIES_H

#include "../Parameters.hpp"

// ==== Probabilities =============================================================================================== //
/** \addtogroup Probabilities
 *  @{
 */


/** lookup table for inv rift function */
std::vector<double> tab_value_inv_rift(tab_base);


/** lookup table for 1d rift function */
std::vector<double> tab_value_zeta(tab_base);


/** calculate \f$ \zeta(\rm{exp})\f$. */
double zeta(double exponent) { return std::riemann_zeta(exponent); }


/** calculate \f$ (1 + |r_i|)^{\gamma} \f$ a-priori probability distribution for rift moves. Normalization is discarded
 *  as it cancels out in p_accept fraction. */
double slow_prob_inv_rift(coord_t x) {
    return pow(1 + abs(x), GAMMA);
}

/** calculate \f$ (1 + |r_i|)^{\gamma} \f$ (inverse) a-priori probability distribution for rift moves. If |r_i| is smaller than
 *  tab_base the value is obtain from a lookup table for speedup. */
double fast_prob_inv_rift(coord_t x) {
    coord_t abs_x = abs(x);
    if (abs_x < tab_base)
        return tab_value_inv_rift[abs_x];
        //return tab_value_inv_rift.at(std::abs(x));

    return slow_prob_inv_rift(x);
}


//TODO: needed?
double slow_prob_zeta(coord_t x) {
    if (x <= 0)
        return 0.;
    else
        return pow(x, -GAMMA);
}


//TODO: needed?
double fast_prob_zeta(coord_t x) {
    if(x >= 0 && x < tab_base)
        return tab_value_zeta[x];
        //return tab_value_zeta.at(x);

    return slow_prob_zeta(x);
}

/** @}*/

#endif //MC_2D_SQUARE_PROBABILITIES_H