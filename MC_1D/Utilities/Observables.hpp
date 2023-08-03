/*
 * Observables.hpp
 *
 *  Created on: 2023-07-31
 *      Author: padelhardt
 */

#ifndef MC_1D_OBSERVABLES_H
#define MC_1D_OBSERVABLES_H

#include <algorithm>
#include <cmath>
#include "Stats.hpp"
#include "../Lookup/Embeddable_Functions.hpp"
#include "../Lookup/Powers.hpp"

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
    State sorted_pos{};


    /** Default constructor */
    Observables() = default;


    /** When a state is passed, the state is evaluated to update observable variables */
    explicit Observables(const State &state) { evaluate(state); }


    /** compute and update observable variables  */
    void evaluate(const State &state)
    {
        // target integrand
        target = f(state);

        // calc reference integrand
        reference = 1.;

        // init sorted_pos
        update_sorted_pos(state);

        for (int idx = 1; idx < N; ++idx)
        {
            coord_t dist = sorted_pos[idx-1] - sorted_pos[idx];
            reference *= fast_pow(dist);
        }
    }

    /** update sorted_pos member variable by sorting state positions */
    void update_sorted_pos(const State &state) {
        sorted_pos = state;
        std::sort(sorted_pos.begin(), sorted_pos.end());
    }


    /** Compute current weight \f$ \pi(a) = \sqrt{f_0^2(a) + C f^2(a)} \f$ with global weight parameter
     * \f$C = \left\langle\frac{f_0(a)}{f(a)} \right\rangle_{\pi|_{C=1}} \f$ predetermined in a trial run. */
    [[nodiscard]] double weight() const { return std::hypot(reference, weight_param*target); }

};

Observables curr_obs;

/** @}*/

#endif //MC_1D_OBSERVABLES_H
