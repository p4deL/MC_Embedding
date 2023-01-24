/*
 * Xoshiro256pp.hpp
 *
 *  Created on: 2022-04-08
 *      Author: padelhardt
 */


#ifndef MC_2D_SQUARE_PRNG_XOSHIRO256PP_H
#define MC_2D_SQUARE_PRNG_XOSHIRO256PP_H

#include <cstdint>
#include <iostream>
#include "SplitMix64.hpp"

/*  Originally written in 2019 by David Blackman and Sebastiano Vigna (vigna@acm.org)

To the extent possible under law, the author has dedicated all copyright
and related and neighboring rights to this software to the public domain
worldwide. This software is distributed without any warranty.

See <http://creativecommons.org/publicdomain/zero/1.0/>. */

/** This is xoshiro256++ 1.0, one of our all-purpose, rock-solid generators.
 * It has excellent (sub-ns) speed, a state (256 bits) that is large
 * enough for any parallel application, and it passes all tests we are
 * aware of.
 *
 * For generating just floating-point numbers, xoshiro256+ is even faster.
 *
 * The state must be seeded so that it is not everywhere zero. If you have
 * a 64-bit seed, we suggest to seed a splitmix64 generator and use its
 * output to fill s.
 */
class Xoshiro256pp {

public:
    using result_type = uint64_t;

    /** init engine with just one seed others are just increments */
    explicit Xoshiro256pp(result_type seed = 1) {
        for (unsigned long & i : state)
            i = seed++;
    }


    /** init engine explicitly with all four seeds */
    Xoshiro256pp(result_type seed0, result_type seed1, result_type seed2, result_type seed3) {
        state[0] = seed0;
        state[1] = seed1;
        state[2] = seed2;
        state[3] = seed3;
    }


    /** helper function to generate next value */
    static inline result_type rotl(const result_type x, int k) {
        return (x << k) | (x >> (64 - k));
    }


    /** advance the engine's state and returns the generated value
     * Written in 2019 by David Blackman and Sebastiano Vigna (vigna@acm.org)
     */
    result_type operator() () {
        const result_type result = rotl(state[0] + state[3], 23) + state[0];

        const result_type t = state[1] << 17;

        state[2] ^= state[0];
        state[3] ^= state[1];
        state[1] ^= state[2];
        state[0] ^= state[3];

        state[2] ^= t;

        state[3] = rotl(state[3], 45);

        return result;
    }


    /** set the current state of the engine */
    void seed(result_type seed) {
        for (unsigned long & i : state)
            i = seed++;
    }


    /** set the current state of the engine using SplitMix64 PRNG to generate higher quality seed */
    void seed_splitmix(result_type seed) {
        SplitMix64 init_rng(seed);
        for (unsigned long & i : state)
            i = init_rng();
    }


    /** get the smallest possible value in the output range */
    static result_type min() { return std::numeric_limits<result_type>::min(); };


    /** get largest possible value in the output range */
    static result_type max() { return std::numeric_limits<result_type>::max(); }


    /** stream in a rng by initializing generator state */
    friend std::istream& operator>>(std::istream& in, Xoshiro256pp& rng) {
        for (auto& i : rng.state)
            in >> i;

        return in;
    }


    /** stream out generator state */
    friend std::ostream& operator<<(std::ostream& out, const Xoshiro256pp& rng) {
        for (auto i : rng.state)
            out << i << " ";

        return out;
    }

private:
    result_type state[4]{};

};

#endif //MC_2D_SQUARE_PRNG_XOSHIRO256PP_H
