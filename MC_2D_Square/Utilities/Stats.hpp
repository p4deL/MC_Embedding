#include "State.hpp"
#include "Lookup/Embeddable_Functions.hpp"
#include "Probabilities.hpp"


// ===== monte carlo stats ========================================================================================== //
/** \addtogroup Stats
 *  @{
 */

/** Statistics for Monte Carlo estimates. Contains statistics of target and reference estimates  */
struct Stats
{
    double sum{0.};
    double sum_sq{0.};
    double num{0.};

    /** Default constructor */
    Stats() = default;

    /** mean value is actual estimate */
    double mean() const { return sum / num; }
    /** standard deviation of estimate */
    double stddev() const { double m = mean(); return std::sqrt(sum_sq/num - m*m); }

    /** Compound add assignment: Increases Stats values by double value */
    void operator+=(double x) { sum += x; sum_sq += x*x; num+=1.;}

    /** Compound add assignment of two Stats objects */
    Stats &operator+=(const Stats &other)
    {
        sum += other.sum;
        sum_sq += other.sum_sq;
        num += other.num;
        return *this;
    }
};

/** reference integral \f$ S\left[f_0 \right] = (2\zeta(\rho)-1)^(2N-2) \f$*/
double reference_integral() { return n_pow(2*fast_zeta(RHO)-1., 2*N-2); }

/**
	Calculates target integral from MC averages and reference integral:
	\f[
		S \left[f \right] = S \left[f_0 \right] \langle \frac{f}{\pi} \rangle / \langle \frac{f_0}{\pi} \rangle
	\f]
*/
double estimate_target_integral(const Stats &est_ref, const Stats &est_target)
{
    return reference_integral() * est_target.sum / est_ref.sum;
}

Stats total_est_ref, total_est_target;

/** @}*/
