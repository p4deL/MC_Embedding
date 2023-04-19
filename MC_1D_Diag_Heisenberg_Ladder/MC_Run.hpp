#include "DataIO.hpp"

/**
	Draw random uniform number between \f$ x \in \left[0,1\right) \f$ and reject if \f$ x \ge p_{accept} \f$.
*/
bool metropolis_rejects(double p_accept, rng_t &rng) {
    return (random_uniform(rng) >= p_accept);
}

/**
	Shift moves are the most common MC moves. Which draw a random difference \f$ \vec{\Delta} \f$ 
	within (-N, N), where N is the number of sites of the graph. The selected site is moved by 
	\f$ \vec{\Delta} \f$ and we accept with
	\f[
 		p_{accept} = \frac{\pi(b)}{pi(a)}. 
	\f] 
*/
void one_shift_move(rng_t &rng) {
    // determine which particle to move
    long which_to_move = random_int(0, N - 1, rng);
    coord_t old_position = curr_state[which_to_move];
    coord_t new_position = old_position + random_int(-N, N, rng);

    // check for overlaps, reject if found
    if (new_position != old_position) {
        for (int j = 0; j != N; ++j) {
            if (curr_state[j] == new_position) {
                // don't move, we would run into overlap
                new_position = old_position;
                break;
            }
        }
    }

    curr_state[which_to_move] = new_position;
    Observables proposed_obs(curr_state);

    double p_accept = proposed_obs.weight() / curr_obs.weight();

    if (metropolis_rejects(p_accept, rng))
        // reject move, undo
        curr_state[which_to_move] = old_position;
    else
        // accept move
        curr_obs = proposed_obs;
}

/**
	Rift moves are implement to downsize the graph on the lattice in order to return to embedding 
	contributions with larger weights. We choose a random offset site and and calculate a new rift
	by (draw new position relative to reference site) drawing from a double-sided \f$ \zeta \f$-distribution. 
	We accept with 
	\f[
 		p_{accept} = \frac{\pi(b)A(b)}{\pi(a)A(a)}, 
	\f]
	where \f$ A \f$ is the rift probability. 
*/
void one_rift_move(rng_t &rng) {
    long where_to_rift = random_int(0, N - 2, rng);
    coord_t base = curr_obs.sorted_pos[where_to_rift];
    coord_t current_rift = curr_obs.sorted_pos[where_to_rift + 1]
                           - curr_obs.sorted_pos[where_to_rift];

    coord_t proposed_rift = random_zeta(exponent_for_rift_moves, rng);
    State proposed_state = curr_state;
    for (int i = 0; i != N; ++i) {
        if (proposed_state[i] > base)
            proposed_state[i] += proposed_rift - current_rift;
    }

    Observables proposed_obs(proposed_state);

    // Metropolis-Hastings
    double p_accept = (proposed_obs.weight() * fast_prob_zeta(exponent_for_rift_moves, current_rift)) /
            (curr_obs.weight() * fast_prob_zeta(exponent_for_rift_moves, proposed_rift));

    if (!metropolis_rejects(p_accept, rng)) {
        // accept move
        curr_state = proposed_state;
        curr_obs = proposed_obs;
        //accept++;
    }
    //rift++;

}

/** 
	One MC move. Draw random number for particle to move and a second random number in [0,1). 
	If the second number is smaller than rift probability do a rift_move otherwise do a shift_move. 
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
        // ignore. individual steps assure that previous state
        // is restored, i.e. the step is rejected.
    }
}

/** 
	MC loop. Updating estimates and recentering State 
*/
void MC_run() {

    curr_obs.evaluate(curr_state);

    // do num_steps many moves
    for (; step <= num_steps || infinite_run; ++step) {

        // do MC move and update stat estimates (\f$ref.sum = \langle \frac{f_0}{\pi} \rangle \f$ and \f$ target.sum = \langle \frac{f}{\pi} \rangle \f$, ...)
        one_move(rng_data);
        total_est_ref += curr_obs.reference / curr_obs.weight();
        total_est_target += curr_obs.target / curr_obs.weight();

        // after print_stepsize many steps recenter
        // save progress
        if ((step % print_stepsize) == 0) {
            // recenter graph on lattice
            re_center(curr_state);
            //save progress
            writeCurrentStatusToFile();

            current_time = std::chrono::system_clock::now();
            int64_t elapsed_time = std::chrono::duration_cast<std::chrono::milliseconds>(current_time - start_time).count();
            if (walltime - elapsed_time <= print_time)
                break;

            //curr_obs.evaluate(curr_state); // need to update sorted pos!

        }

    }
}

/** 
	Determine constant C for probability constant \f$ \pi(a) \f$:
	\f[
		 C = S[f(a)] / S[f_0(a)]
	\f]
*/
void determine_weight_constant(const uint64_t num_wsteps) {
    // seed random number engine
    rng_t rng_weight;
    rng_weight.seed(weight_run_seed);

    // pre-evaluate current observables (f_0 and f) and declare of stat variables to determine weight
    curr_obs.evaluate(curr_state);
    Stats est_ref, est_target;

    // do num_steps many moves
    for (uint64_t wstep = 0; wstep != num_wsteps; ++wstep) {
        // do MC move and update stat estimate (ref.sum = <f_0/pi> and target.sum = <f/pi>, ...)
        one_move(rng_weight);

        est_ref += curr_obs.reference / curr_obs.weight();
        est_target += curr_obs.target / curr_obs.weight();

    }

    // determine weight_param C = |S[f]/S[f_0]|
    weight_param = est_target.sum / est_ref.sum;
    std::cout << "# target/ref (weight parameter) = " << weight_param << std::endl;
}

/** Initializes lookup tables (cosine, powers) */
void tab_init ()
{
    zeta_rift = slow_zeta(exponent_for_rift_moves);
    zeta_alpha = slow_zeta(ALPHA);

    for(int pos_x = -tab_base; pos_x <= tab_base; ++pos_x)
    {
        int sign = 0;
        pos_x % 2 == 0 ? sign = -1 : sign = 1;  // s.t. NN interaction has positive sign. (->AF)
        tab_value[pos_x+tab_base] = sign * slow_pow(pos_x);
        tab_value_diag[pos_x+tab_base] = -1 * sign * slow_pow_diag(pos_x);
        tab_value_ref[pos_x+tab_base] = slow_pow(pos_x);
        tab_value_zeta[pos_x+tab_base] = slow_prob_zeta(exponent_for_rift_moves, pos_x);
        tab_value_cosine[pos_x+tab_base] = slow_cos_k(pos_x);
    }

}

