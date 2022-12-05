/*
 * Probabilities.hpp
 *
 *  Created on: 2022-11-15
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_PROBABILITIES_H
#define MC_2D_SQUARE_PROBABILITIES_H

#include <boost/math/special_functions/zeta.hpp>
//#include "Utilities/Random.hpp"


// ==== Probabilities =============================================================================================== //
/** \addtogroup Probabilities
 *  @{
 */


/** lookup table for inv rift function */
std::vector<double> tab_value_inv_rift(tab_base);


/** lookup table for 1d rift function */
std::vector<double> tab_value_zeta(tab_base);


/** calculate \f$ \zeta(\rm{exp})\f$. */
double zeta(double exponent) { return boost::math::zeta<double>(exponent); }


/** calculate \f$ (1 + |r_i|)^{\gamma} \f$ a-priori probability distribution for rift moves. */
double slow_prob_inv_rift(coord_t x) {
    return std::pow(1 + std::abs(x), GAMMA);
}

/** calculate \f$ (1 + |r_i|)^{\gamma} \f$ (inverse) a-priori probability distribution for rift moves. If |r_i| is smaller than
 *  tab_base the value is obtain from a lookup table for speedup. */
double fast_prob_inv_rift(coord_t x) {
    if (std::abs(x) <= 2*tab_base)
        return tab_value_inv_rift[std::abs(x)];

    return slow_prob_inv_rift(x);
}

//TODO: needed?
double slow_prob_zeta(coord_t x)
{
    if (x <= 0)
        return 0.;
    else
        return std::pow(x, -GAMMA);
}

//TODO: needed?
double fast_prob_zeta(coord_t x)
{
    if((x >= 0 && x <= 2*tab_base))
        return tab_value_zeta[x];

    return slow_prob_zeta(x);
}


// TODO fix me in 1D code. Normalization not needed
/*double slow_prob_zeta(double exponent, coord_t x)
{
    return std::pow(1 + x, -exponent) / zeta(exponent);
}

double fast_prob_zeta(double alpha, coord_t x)
{
    if(alpha == GAMMA && (x >= -tab_base && x <= tab_base))
        return tab_value_zeta[x+tab_base];

    return slow_prob_zeta(alpha, x);

}*/

/** @}*/


#endif //MC_2D_SQUARE_PROBABILITIES_H
