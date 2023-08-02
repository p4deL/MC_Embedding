/*
 * Random.hpp
 *
 *  Created on: 2023-07-31
 *      Author: padelhardt
 */

#ifndef MC_1D_RANDOM_H
#define MC_1D_RANDOM_H

#include <limits>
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
 * E.g., define upper bound like \f$ \rm{max} > \sqrt{a^2+a^2} = \sqrt{2}a\f$
 * \f$ \rm{max}/\sqrt{2} > \rm{max}/2 > a \f$
 */
template<typename T>
T COORD_T_MAX_HALF = std::numeric_limits<T>::max()/2;


template<>
__int128_t COORD_T_MAX_HALF<__int128_t> = ( ((__uint128_t) -1)>> 1 ) / 2;

/** overflow error */
struct OverflowError {};


/** norm for (double-sided) zeta distribution */
double zeta_norm = 0.;


/** return uniform real distribution in the interval \f$ \left[0,1\right) \f$.  */
double random_uniform(rng_t &rng) {
    std::uniform_real_distribution<> dis(0, 1);
    return dis(rng);
}


/** return uniform integer distribution in the interval \f$ \left[\rm{min}, \dots, \rm{max} \right] \f$. */
int64_t random_int(const int64_t min_included, const int64_t max_included, rng_t& rng) {
    std::uniform_int_distribution<int64_t> dis(min_included, max_included);
    return dis(rng);
}


/**
	Draw a zeta variate
	\f[
		P(x = \Delta_{new}) = \frac{1}{ \zeta(\alpha)} \frac{1}{|\Delta_{new}|^{\alpha}}
	\f]
	with \f$ \Delta_{new} = \left(-\infty, \infty\right) \f$
*/
// TODO: Understand this transformation
coord_t random_zeta(rng_t &rng) {
    // see if we want to return 0
    if (random_uniform(rng) < zeta_norm)
        return 1;
    // 2...infty:
    // simple rejection-sampling scheme
    for (;;) {
        double x = pow(1. - random_uniform(rng), -1. / (GAMMA - 1.));

        if (x >= COORD_T_MAX_HALF<coord_t>) { throw OverflowError{}; }

        coord_t ret = x + 1;
        if (x * pow(1. - random_uniform(rng), -1. / GAMMA) > ret)
            return ret;
    }
}

/** @}*/

#endif //MC_1D_RANDOM_H