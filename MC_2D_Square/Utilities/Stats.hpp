/*
 * MCRun.hpp
 *
 *  Created on: 2020-12-03
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_STATS_H
#define MC_2D_SQUARE_STATS_H

#include "Lookup/Embeddable_Functions.hpp"
#include "Lookup/Probabilities.hpp"
#include "Utilities/Random.hpp"
#include "Utilities/State.hpp"

// ===== MC Stats =================================================================================================== //
/** \addtogroup Stats
 *  @{
 */

/** analytic reference integral */
double reference_integral = 0.;

/** Statistics for Monte Carlo estimates. Contains statistics of target and reference estimates.  */
struct Stats
{
    double sum{0.};
    double sum_sq{0.};
    double num{0.};

    /** Default constructor */
    Stats() = default;

    /** return mean value of the actual estimate. */
    double mean() const { return sum / num; }
    /** return standard deviation of estimate. */
    double stddev() const { double m = mean(); return std::sqrt(sum_sq/num - m*m); }

    /** increase Stats values by double value (add assignment with double). */
    Stats& operator+=(double x) { sum += x; sum_sq += x*x; num+=1.; return *this; }

    /** increase Stats values by values of other Stats object (add assignment with Stats). */
    Stats& operator+=(const Stats &other)
    {
        sum += other.sum;
        sum_sq += other.sum_sq;
        num += other.num;
        return *this;
    }
};

// TODO: Remove reference integral also in the 1D case
/* calculate reference integral \f$ S\left[f_0 \right] = (2\zeta(\rho)-1)^(2N-2) \f$ */
//double calc_reference_integral() { return n_pow(2*fast_zeta(RHO)-1., 2*N-2); }

/**
 * calculate target integral from MC estimates and reference integral
 * \f[
 *	S \left[f \right] = S \left[f_0 \right] \left\langle \frac{f}{\pi} \right\rangle \Big/ \left\langle \frac{f_0}{\pi}
 * 	\right\rangle
 * \f].
 */
double calc_estimate_target_integral(const Stats &est_ref, const Stats &est_target)
{
    return reference_integral * est_target.sum / est_ref.sum;
}

Stats total_est_ref, total_est_target;

/** @}*/

#endif //MC_2D_SQUARE_STATS_H
