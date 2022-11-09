#include "Parameters.hpp"
#include <boost/math/special_functions/zeta.hpp>
#include "Lookup/Embeddable_Functions.hpp" // include the functions to be evaluated
#include "Random.hpp"


// ===== State ===============
/** Recenter state around 0 by subtracting the CMS form each position */
void re_center(State &state)
{
    // Using double to prevent overflow in the sum
    pos center = pos{0, 0};

    // calculate center of mass
    for(int i = 0; i != N; ++i)
        center += state[i];

    pos glob_shift = center/N;

    for(int i = 0; i != N; ++i)
        state[i] -= glob_shift;
}

bool is_overlapping(const State& state) {
    for(auto site_it = state.begin(); site_it != std::prev(state.end()); ++site_it) {
        for (auto other_it = std::next(site_it); other_it != state.end(); ++other_it) {
            if (*site_it == *other_it)
                return true;
        }
    }
    return false;
}

// ===== monte carlo stats ===============
/** Statistics struct for Monte Carlo estimates */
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

// ===== observables =====================
/** Observables struct for Monte Carlo integrands \f$ target = f(a) \f$ and \f$ reference = f_0(a) \f$ */
struct Observables
{
	double reference{1.};
    double target{0.};

    /** Default constructor */
    Observables() = default;

	/** When a state is passed, the state is evaluated to update observable variables*/
	explicit Observables(const State &state) { evaluate(state); }
	
	/** compute and update observable variables  */
	void evaluate(const State &state)
	{
        if (not is_overlapping( state ) )
            // calc target integrand
            target = f(state);
        else
            target = 0.;

        reference = 1.;

        // calc reference integrand
        for (auto site_it = state.begin(); site_it != std::prev(state.end()); ++site_it) {
            pos dist = *std::next(site_it) - *site_it;
            reference *= fast_pow_ref(abs(dist[0]))*fast_pow_ref(abs(dist[1]));
        }
    }

    /** Computes current weight with observables \f$ f(a), f_0 $\f$ and global weight parameter \f$C\f$ */
	double weight() const { return std::hypot(reference, weight_param*target); }

};

// ===== integrals =======================
/** reference integral \f$ S\left[f_0 \right] = \zeta(\alpha)^(N-1)*\Gamma(N+1) \f$*/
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




// ===== run variables ===================
State curr_state;
Observables curr_obs;
Stats total_est_ref, total_est_target;
rng_t rng_data;
