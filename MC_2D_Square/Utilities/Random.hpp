/*
 * Random.hpp
 *
 *  Created on: 2020-12-03
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_RANDOM_H
#define MC_2D_SQUARE_RANDOM_H

#include <random>
#include "Position.hpp"
#include "../Parameters.hpp"

//#include "../PRNG/SplitMix64.hpp"
//#include "../PRNG/Xoshiro256pp.hpp"
//#include "../PRNG/Xoshiro256ss.hpp"

// ==== Random ====================================================================================================== //
/** \addtogroup Random
 *  @{
 */


typedef std::mt19937_64 rng_t;
//typedef SplitMix64 rng_t;
//typedef Xoshiro256pp rng_t;
//typedef Xoshiro256ss rng_t;

rng_t rng_data;


/**
 * Make them shorter to prevent nans in evaluating the function
 * S. Fey: "I encountered an error when a vertex was at 247178859504137599207807"
 * Don't use std::numeric_limits which may lead to unexpected behavior for non-standard types like int128
 * E.g., define upper bound like \f$ \text{max} > \sqrt{a^2+a^2} = \sqrt{2}a\f$
 * \f$ \text{max}/\sqrt{2} > \text{max}/2 > a \f$
 */
template<typename T>
T COORD_T_MAX_HALF = std::numeric_limits<T>::max()/2;

template<>
__int128_t COORD_T_MAX_HALF<__int128_t> = ( ((__uint128_t) -1)>> 1 ) / 2;


/** norm for (double-sided) zeta distribution */
double double_sided_zeta_norm = 0.;
double zeta_norm = 0.;


/** overflow error */
struct OverflowError {};

/** return uniform real distribution in the interval \f$ \left[0,1\right) \f$.  */
double random_uniform(rng_t &rng)
{
    std::uniform_real_distribution<> dis(0, 1);
    return dis(rng);
}

/** return random sign  */
int random_sign(rng_t& rng) {
    return random_uniform(rng) < 0.5 ? -1 : 1;
}

/** return uniform integer distribution in the interval \f$ \left[\rm{min}, \dots, \rm{max} \right] \f$. */
int64_t random_int(const int64_t min_included, const int64_t max_included, rng_t& rng) {
    std::uniform_int_distribution<int64_t> dis(min_included, max_included);
    return dis(rng);
}

/** return random positions in the interval \f$ \left[\rm{min}, \dots, \rm{max} \right] \f$ for individual
 * components.
 */
pos random_pos( const int64_t min_included, const int64_t max_included, rng_t& rng ) {
    return pos{random_int(min_included, max_included, rng), random_int(min_included, max_included, rng)};
}


/**
 *	draw from a double-sided zeta distribution
 *	\f[
 *		P(x = r^{\rm{new}}_i) = \frac{(1+|r^{\rm{new}}_i|)^{-\gamma}}{ 2\zeta(\gamma)-1}
 *	\f]
 *	with \f$ r^{\rm{new}}_i = \left(-\infty, \infty\right) \f$.
 */
// TODO: Try to understand this time!
coord_t random_double_sided_zeta(rng_t &rng) {
    // see if we want to return 0
    if (random_uniform(rng) < double_sided_zeta_norm)  // FIXME: Precalc this, correct exponent?
        return 0;
    // 1...infty:
    // simple rejection-sampling scheme
    while (true) {
        double x = std::pow(random_uniform(rng), -1. / (GAMMA - 1.));

        // accounting for poss. overflow of int64_t
        if (x >= COORD_T_MAX_HALF<coord_t>) { throw OverflowError(); }

        coord_t ret = x + 1;
        if (x * std::pow(random_uniform(rng), -1. / GAMMA) > ret)
            return random_sign(rng) * (ret - 1);
    }

}

//TODO: needed?
coord_t random_zeta(rng_t &rng)
{
    // see if we want to return 1
    if(random_uniform(rng) < 1. / zeta_norm )
        return 1;
    // 2...infty:
    // simple rejection-sampling scheme
    for (;;)
    {
        double x = std::pow(1. - random_uniform(rng), -1. / (GAMMA-1.));

        // accounting for poss. overflow of int64_t
        if (x >= COORD_T_MAX_HALF<coord_t>) { throw OverflowError(); }

        coord_t ret = x + 1;
        if (x * std::pow (1. - random_uniform (rng), -1. / GAMMA) > ret)
            return ret;
    }
}


/** @}*/

#endif //MC_2D_SQUARE_RANDOM_H




