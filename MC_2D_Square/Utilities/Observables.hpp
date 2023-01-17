/*
 * Observables.hpp
 *
 *  Created on: 2022-11-15
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_OBSERVABLES_H
#define MC_2D_SQUARE_OBSERVABLES_H

#include "Stats.hpp"

// ===== observables ================================================================================================ //
/** \addtogroup Observables
 *  @{
 */

/** Observables struct containing Monte Carlo integrands \f$ \rm{target} = f(a) \f$ and \f$ \rm{reference} = f_0(a) \f$.
 *  The evaluate member function calculates the reference integrand and evaluates the target integrand using
 *  Embeddable_Functions. */
struct Observables
{
    double reference{1.};
    double target{0.};
    State sorted_pos{}; //TODO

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
        sorted_pos = state;
        /*pos dist = state[1] - state[0];
        reference = fast_pow_ref(abs(dist[0]))*fast_pow_ref(abs(dist[1]));
        for(unsigned int i = 2; i < state.size(); ++i) {
            dist = state[i] - state[i-2];
            reference *= fast_pow_ref(abs(dist[0]))*fast_pow_ref(abs(dist[1]));
        }*/
        reference = 1.;
        for (auto site_it = state.begin(); site_it != std::prev(state.end()); ++site_it) {
            pos dist = *std::next(site_it) - *site_it;
            reference *= fast_pow_ref(abs(dist[0]))*fast_pow_ref(abs(dist[1]));
        }

    }

    /** Compute current weight \f$ \pi(a) = \sqrt{f_0^2(a) + C f^2(a)} \f$ with global weight parameter
     * \f$C = \left\langle\frac{f_0(a)}{f(a)} \right\rangle_{\pi|_{C=1}} \f$ predetermined in a trial run. */
    double weight() const { return std::hypot(reference, weight_param*target); }

};

Observables curr_obs;

/** @}*/

#endif //MC_2D_SQUARE_OBSERVABLES_H
