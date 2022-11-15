#include <boost/math/special_functions/zeta.hpp>
#include "Random.hpp"

/** \f$\zeta\f$-function */
double slow_zeta(double s) { return boost::math::zeta<double>(s); }


double fast_zeta(double exponent) {
    if(exponent == RHO)
        return zeta_rho;

    return slow_zeta(exponent);
}

// ==== Probabilities =============================================================================================== //
/** \addtogroup Random
 *  @{
 */

double slow_prob_inv_rift(coord_t x) {
    return std::pow(1 + std::abs(x), GAMMA);
}

double fast_prob_inv_rift(coord_t x) {
    if (std::abs(x) <= 2*tab_base)
        return tab_value_rift[std::abs(x)];

    return slow_prob_inv_rift(x);
}

// TODO fix me in 1D code. Normalization not needed
double slow_prob_zeta(double exponent, coord_t x)
{
    return std::pow(1 + x, -exponent) / fast_zeta(exponent);
}

/*double fast_prob_zeta(double alpha, coord_t x)
{
    if(alpha == GAMMA && (x >= -tab_base && x <= tab_base))
        return tab_value_zeta[x+tab_base];

    return slow_prob_zeta(alpha, x);

}*/

/** @}*/
