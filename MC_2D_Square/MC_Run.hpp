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

    coord_t where_to_rift = random_int(0, N - 2, rng);
    pos curr_rift = curr_state[where_to_rift + 1] - curr_state[where_to_rift];

    // TODO: Comment about difference in old code
    pos proposed_rift = pos{random_double_sided_zeta(rng), random_double_sided_zeta(rng)};

    //TODO: introduce this to the 1D case + test if it works!
    pos diff = proposed_rift - curr_rift;

    State proposed_state = curr_state;
    for (unsigned long i = where_to_rift + 1; i != N; ++i) {
            proposed_state[i] += diff;
    }

    Observables proposed_obs{proposed_state};

    // Metropolis-Hastings
    //double p_accept = (proposed_obs.weight() * fast_prob_inv_rift(proposed_rift[0])*fast_prob_inv_rift(proposed_rift[1])) /
    //        (curr_obs.weight() * fast_prob_inv_rift(curr_rift[0])*fast_prob_inv_rift(curr_rift[1]));

    // TODO: Maybe: if proposed and current_rift > tab_base calculate differently (as Sebastian)
    double p_accept = proposed_obs.weight () / curr_obs.weight ()
                      * std::pow ( ( (1. + std::abs( proposed_rift[0])) * ( 1. + std::abs( proposed_rift[1])) )
                                 / ( (1. + std::abs( curr_rift[0])) * (1. + std::abs( curr_rift[1])) ) , GAMMA);


    if (not metropolis_rejects(p_accept, rng)) {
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
        double weight = curr_obs.weight();
        total_est_ref += curr_obs.reference / weight;
        total_est_target += curr_obs.target / weight;

        // after print_stepsize many steps recenter
        // save progress
        if ((step % print_stepsize) == 0) {
            //save progress
            write_current_status_to_file();
            // recenter graph on lattice
            re_center(curr_state);
            curr_obs.evaluate(curr_state); // need to update sorted pos! FIXME: Do I need this?
        }

    }
}

/** 
	Determine constant C for probability constant \f$ \pi(a) \f$:
	\f[
		 C = S[f(a)] / S[f_0(a)]
	\f]
*/
void determine_weight_constant(const uint64_t num_steps) {
    // seed random number engine
    rng_t rng_weight;
    //rng_weight.seed_SplitMix(weight_run_seed);
    rng_weight.seed(weight_run_seed);

    // pre-evaluate current observables (f_0 and f) and declare of stat variables to determine weight
    curr_obs.evaluate(curr_state);
    Stats est_ref, est_target;

    // do num_steps many moves
    for (uint64_t wstep = 0; wstep != num_steps; ++wstep) {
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
    // FIXME: This way to compare better with Sebastian's results. Maybe just leave it like this
    weight_param = est_ref.sum / est_target.sum;
    //weight_param = est_target.sum / est_ref.sum;
    std::cout << "# target/ref (weight parameter) = " << weight_param << std::endl;
}

/** Initializes lookup tables (cosine, powers) */
void tab_init ()
{
    double_sided_zeta_norm = 1. / (2*slow_zeta(GAMMA)-1.);
    zeta_rho = slow_zeta(RHO);

    // FIXME: Optimize for same distance in different directions
    for(int pos_x = -tab_base; pos_x <= tab_base; ++pos_x){
        tab_value_rift[pos_x+tab_base] = slow_prob_inv_rift(pos_x+tab_base);
        tab_value_ref[pos_x+tab_base] = slow_pow_ref(pos_x+tab_base);

        for(int pos_y = -tab_base; pos_y <= tab_base; ++pos_y) {
            tab_value[pos_x+tab_base][pos_y+tab_base] = slow_pow(pos{pos_x, pos_y});
            tab_value_cosine[pos_x+tab_base][pos_y+tab_base] = slow_cos_k(pos{pos_x, pos_y});
        }


    }

}
