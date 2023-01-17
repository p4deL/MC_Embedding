/*
 * Random.hpp
 *
 *  Created on: 2020-12-03
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_MC_RUN_H
#define MC_2D_SQUARE_MC_RUN_H

#include <algorithm>
#include "Utilities/Data_IO.hpp"

// ===== MC Run ===================================================================================================== //
/** \addtogroup MCRun
 *  @{
 */


/** draw random uniform number \f$ x \in \left[0,1\right) \f$ and reject if \f$ x \ge p_{\rm{accept}} \f$. */
bool metropolis_rejects(double p_accept, rng_t &rng) {
    return (random_uniform(rng) >= p_accept);
}


/** Draw a random position i of the current state, draw from a uniform integer distribution \f$[-N,\dots,N]\f$ for
 *  each component and add the random number to the selected position. Accept the move with the probability
 *	\f[
 *		p_{\rm{accept}} = \min\left(1, \frac{\pi(b)}{\pi(a)}\right).
 *	\f]
 *	Shift moves are implemented to introduce (local) fluctuations to current embedding.
 */
void one_shift_move(rng_t &rng) {
    // determine which particle to move
    unsigned int which_to_move = random_int(0, N - 1, rng);
    pos old_position = curr_state[which_to_move];

    pos ran_pos = random_pos(-N, N, rng);
    pos new_position = old_position + ran_pos;
    curr_state[which_to_move] = new_position;
    //curr_state[which_to_move] =  old_position + random_pos(-N, N, rng);
    Observables proposed_obs{curr_state};

    double p_accept = proposed_obs.weight() / curr_obs.weight();

    if (metropolis_rejects(p_accept, rng))
        // reject move, undo
        curr_state[which_to_move] = old_position;
    else
        // accept move
        curr_obs = proposed_obs;
}


/**	choose a random position i of the current state, draw new "rift" to position i+1 from a double-sided
 *  zeta distribution and shift all positions greater than i by the proposed rift. Accept the move with probability
 *	\f[
 * 		p_{\rm{accept}} = \min\left(1, \frac{\pi(b)A(b)}{\pi(a)A(a)} \right),
 *	\f]
 *  with \f$ A(b) = \Pi_i^d(1+|r_i^{\rm{new}}|)^{-\gamma} \f$. Rift moves are implement to downsize the graph on the
 *  lattice in order to return to embedding contributions with larger weights.
 */
void one_rift_move(rng_t &rng) {
    // determine current rift
    coord_t where_to_rift = random_int(0, N - 2, rng);
    pos curr_rift = curr_state[where_to_rift + 1] - curr_state[where_to_rift];

    // draw from double-sided zeta distribution and propose rift
    pos proposed_rift = pos{random_double_sided_zeta(rng), random_double_sided_zeta(rng)};

    // determine proposed state
    State proposed_state = curr_state;
    pos diff = proposed_rift - curr_rift;
    for (coord_t i = where_to_rift + 1; i != N; ++i) {
            proposed_state[i] += diff;
    }

    // evaluate observable
    Observables proposed_obs{proposed_state};

    // Metropolis-Hastings acceptance probability
    double p_accept = (proposed_obs.weight() * fast_prob_inv_rift(proposed_rift[0])*fast_prob_inv_rift(proposed_rift[1])) /
            (curr_obs.weight() * fast_prob_inv_rift(curr_rift[0])*fast_prob_inv_rift(curr_rift[1]));

    // TODO: Maybe: if proposed and current_rift > tab_base calculate differently (as Sebastian)
    /*double p_accept = proposed_obs.weight () / curr_obs.weight ()
                      * std::pow ( ( (1. + abs( proposed_rift[0])) * ( 1. + abs( proposed_rift[1])) )
                                 / ( (1. + abs( curr_rift[0])) * (1. + abs( curr_rift[1])) ) , GAMMA);*/


    if (not metropolis_rejects(p_accept, rng)) {
        // accept move
        curr_state = proposed_state;
        curr_obs = proposed_obs;
        //accept++;
    } 
    //rift++;

}


// TODO: Implement one dim rift move
/**	choose a random position of the current state, select a component (direction) and draw new "rift" in the component
 *  direction from a double-sided zeta distribution and shift all positions with greater positional values by the
 *  proposed rift in this component. Accept the move with probability
 *	\f[
 * 		p_{\rm{accept}} = \min\left(1, \frac{\pi(b)A(b)}{\pi(a)A(a)} \right),
 *	\f]
 *  with \f$ A(b) = \Pi_i^d(1+|r_i^{\rm{new}}|)^{-\gamma} \f$. Rift moves are implement to downsize the graph on the
 *  lattice in order to return to embedding contributions with larger weights.
 */
 // TODO: data types
void one_rift_move_directional(rng_t &rng) {
    // select component
    coord_t component = random_int(0, 1, rng);
    //coord_t component = 0;

    //State sorted_state = curr_state; // FIXME: should work
    std::sort(curr_obs.sorted_pos.begin(), curr_obs.sorted_pos.end(), [component](const pos& left, const pos& right) {
                                                            return (left[component] < right[component]);
                                                           });

    /*std::sort(sorted_state.begin(), sorted_state.end(), [component](const pos& left, const pos& right) {
        return (left[component] < right[component]);
    });*/


     coord_t where_to_rift = random_int(0, N - 2, rng);
    coord_t base = curr_obs.sorted_pos[where_to_rift][component];
    coord_t curr_rift = curr_obs.sorted_pos[where_to_rift + 1][component]
                         - curr_obs.sorted_pos[where_to_rift][component];

    coord_t proposed_rift = random_zeta(rng);
    //coord_t proposed_rift = random_double_sided_zeta(rng);

     // determine proposed state
     State proposed_state = curr_state;
     pos diff;
     if (component == 0)
        diff = pos{proposed_rift-curr_rift, 0};
     else
         diff = pos{0, proposed_rift-curr_rift};

     for (coord_t i = 0; i != N; ++i) {
         if (proposed_state[i][component] > base )
            proposed_state[i] += diff;
     }

     // evaluate observable
     Observables proposed_obs{proposed_state};

     // Metropolis-Hastings acceptance probability
     double p_accept = (proposed_obs.weight() * fast_prob_zeta(curr_rift)) /
                       (curr_obs.weight() * fast_prob_zeta(proposed_rift));

    if (!metropolis_rejects(p_accept, rng)) {
        // accept move
        curr_state = proposed_state;
        curr_obs = proposed_obs;
        //accept++;
    }
    //rift++;

}


/** draw random number from a uniform distribution [0,1). For number smaller than rift_probability a rift_move is called
 *  and otherwise a shift_move. In case of a overflow, ignore the move.
 */
void one_move(rng_t &rng) {
    try {
        double rand_num = random_uniform(rng);
        if (rand_num < rift_probability)
            one_rift_move(rng);
        else
            one_shift_move(rng);
    }
    catch (OverflowError) {
        //overflow_counter++;

        // ignore. individual steps assure that previous state
        // is restored, i.e. the step is rejected.
    }
}

/** execute (infinite) mc loop, call mc moves and update estimates each time. After print_stepsize number of moves
 *  recenter State around zero.
 */
void mc_run() {

    curr_obs.evaluate(curr_state);

    // do num_steps many moves
    for ( ; step <= num_steps || infinite_run; ++step) {

        // do MC move and update stat estimates (\f$ref.sum = \langle \frac{f_0}{\pi} \rangle \f$ and \f$ target.sum = \langle \frac{f}{\pi} \rangle \f$, ...)
        one_move(rng_data);
        double weight = curr_obs.weight();
        total_est_ref += curr_obs.reference / weight;
        total_est_target += curr_obs.target / weight;

        // after print_stepsize many steps recenter
        // save progress
        if ((step % print_stepsize) == 0) {
            // recenter graph on lattice
            re_center(curr_state);
            //save progress
            write_current_status_to_file();

            curr_obs.evaluate(curr_state); // need to update sorted pos! FIXME: Do I need this?
        }

    }
}

/** determine the constant C for the probability weight \f$ \pi(a) = \sqrt{f_0^2(a) + C f^2(a)} \f$ with
 *	\f[
 *		 C = \left\langle\frac{f_0(a)}{f(a)} \right\rangle_{\pi|_{C=1}}
 *	\f]
 *  during a trial run.
 */
void determine_weight_constant(const uint64_t num_wsteps) {
    // seed random number engine
    rng_t rng_weight;
    //rng_weight.seed_SplitMix(weight_run_seed);
    rng_weight.seed(weight_run_seed);
    //FIXME Remove this again
    rng_weight.seed(42);

    // pre-evaluate current observables (f_0 and f) and declare of stat variables to determine weight
    curr_obs.evaluate(curr_state);
    Stats est_ref, est_target;

    // do num_steps many moves
    for (uint64_t wstep = 0; wstep != num_wsteps; ++wstep) {
        // do MC move and update stat estimate (ref.sum = <f_0/pi> and target.sum = <f/pi>, ...)
        one_move(rng_weight);

        // FIXME: Don't calculate sqrt in weight() twice. Fix also in 1D case
        //est_ref += curr_obs.reference / curr_obs.weight();
        //est_target += curr_obs.target / curr_obs.weight();

        double weight = curr_obs.weight();
        double ref = curr_obs.reference;
        double tar = curr_obs.target;
        est_ref += ref / weight;
        est_target += tar / weight;

    }

    // determine weight_param C = |S[f]/S[f_0]|
    // FIXME: This way to compare better with Sebastian's results. Maybe just leave it like this. also adapt cout
    weight_param = std::abs(est_ref.sum / est_target.sum);
    //weight_param = est_target.sum / est_ref.sum;
    std::cout << "# ref/target (weight parameter) = " << weight_param << '\n';
}

/** @} */

#endif //MC_2D_SQUARE_MC_RUN_H



