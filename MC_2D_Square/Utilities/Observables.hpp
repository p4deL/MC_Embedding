#include "Stats.hpp"

// ===== observables ================================================================================================ //
/** \addtogroup Observables
 *  @{
 */

/** Observables struct for Monte Carlo integrands \f$ target = f(a) \f$ and \f$ reference = f_0(a) \f$. Contains
 *  evaluate function, that evaluates target integrand using Embeddable_Functions and calculates reference integrand,
 *  and weight function. */
struct Observables
{
    double reference{1.};
    double target{0.};

    /** Default constructor */
    Observables() = default;

    /** When a state is passed, the state is evaluated to update observable variables */
    explicit Observables(const State &state) { evaluate(state); }

    /** compute and update observable variables */
    void evaluate(const State &state)
    {
        // calc target integrand
        if (not is_overlapping( state ) )
            target = f(state);
        else
            target = 0.;

        // calc reference integrand
        reference = 1.;
        for (auto site_it = state.begin(); site_it != std::prev(state.end()); ++site_it) {
            pos dist = *std::next(site_it) - *site_it;
            reference *= fast_pow_ref(abs(dist[0]))*fast_pow_ref(abs(dist[1]));
        }
    }

    /** Computes current weight with observables \f$ f(a), f_0 $\f$ and global weight parameter \f$C\f$ */
    double weight() const { return std::hypot(reference, weight_param*target); }

};

Observables curr_obs;

/** @}*/
