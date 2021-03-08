#include "Parameters.hpp"
#include <boost/math/special_functions/zeta.hpp>
#include "Random.hpp" // FIXME find better solution...

// ===== State ===============
/** Test if two indices of a state are overlapping */
bool isOverlapping(const State &state) {
    for (int i = 0; i != N; ++i) {
        for (int j = i + 1; j != N; ++j) {
            if (state[i] == state[j])
                return true;
        }
    }
    return false;
}

/** Recenter state around 0 by subtracting the CMS form each position */
void re_center(State &state) {
    // Using double to prevent overflow in the sum
    double center = 0;

    // calculate center of mass
    for (int i = 0; i != N; ++i) {
        center += state[i];
    }

    coord_t glob_shift = static_cast<coord_t>(center / N);

    for (int i = 0; i != N; ++i) {
        state[i] -= glob_shift;
    }
}

// ===== monte carlo stats ===============
/** Statistics struct for Monte Carlo estimates */
struct Stats {
    double sum, sum_sq, num;

    /** Default constructor */
    Stats() { sum = sum_sq = num = 0.; }

    /** mean value is actual estimate */
    double mean() const { return sum / num; }

    /** standard deviation of estimate */
    double stddev() const {
        double m = mean();
        return std::sqrt(sum_sq / num - m * m);
    }

    /** Compound add assignment: Increases Stats values by double value */
    void operator+=(double x) {
        sum += x;
        sum_sq += x * x;
        num += 1.;
    }

    /** Compound add assignment of two Stats objects */
    Stats &operator+=(const Stats &other) {
        sum += other.sum;
        sum_sq += other.sum_sq;
        num += other.num;
        return *this;
    }
};

// ===== observables =====================
#include "Lookup/Embedded_Functions.hpp" // include the functions to be evaluated

/** Observables struct for Monte Carlo integrands \f$ target = f(a) \f$ and \f$ reference = f_0(a) \f$ */
struct Observables {
    double reference, target;
    State sorted_pos;

    /** Default constructor */
    Observables() {
        reference = 1.;
        target = 0.;
    }

    Observables(const Observables &obs) {
        reference = obs.reference;
        target = obs.target;
        sorted_pos = obs.sorted_pos;
    }


    /** When a state is passed, the state is evaluated to update observable variables*/
    Observables(const State &state) { evaluate(state); }

    /** compute and update observable variables  */
    void evaluate(const State &state) {
        // target integrand
        target = pow(zeta(ALPHA), state.size() - 1) * tgamma(state.size() + 1)*f(state, state.size());

        // calc reference integrand
        reference = 1.;
        sorted_pos = state;
        std::sort(sorted_pos.begin(), sorted_pos.end());

        for (unsigned int idx = 1; idx < state.size(); ++idx) {
            coord_t dist = sorted_pos[idx - 1] - sorted_pos[idx];
            reference *= fast_pow(dist);
        }

    }

    /** Computes current weight with observables \f$ f(a), f_0 $\f$ and global weight parameter \f$C\f$ */
    //double weight() { return std::hypot(weight_param * reference, target); }
    double weight() {
        return std::hypot(weight_param * reference, target);
    }

};

// ===== integrals =======================
/** reference integral \f$ S\left[f_0 \right] = \zeta(\alpha)^(N-1)*\Gamma(N+1) \f$*/
// FIXME: Sufficient to calculate once, but only called a "few" times anyway
/*double reference_integral() {
    double ret = 0;
    for (int n = 2; n < ORDER + 2; ++n)
        ret += pow(zeta(ALPHA), n - 1) * tgamma(n + 1);

    //ret = pow(zeta(ALPHA), 1) * 2;
    return ret;
}*/

double reference_integral() { return pow(zeta(ALPHA), N - 1) * tgamma(N + 1); }

/**
	Calculates target integral from MC averages and reference integral:
	\f[
		S \left[f \right] = S \left[f_0 \right] \langle \frac{f}{\pi} \rangle / \langle \frac{f_0}{\pi} \rangle
	\f]
*/
double estimate_target_integral(const Stats &est_ref, const Stats &est_target) {
    return est_target.sum / est_ref.sum;
}

// ===== run variables ===================
//State curr_state;
std::array<State, ORDER> curr_state;
Observables curr_obs;
Stats total_est_ref, total_est_target;
rng_t rng_data;
