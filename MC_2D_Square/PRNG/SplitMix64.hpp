/*
 * SplitMix64.h
 *
 *  Created on: 2022-04-08
 *      Author: padelhardt
 */


#ifndef MC_2D_SQUARE_PRNG_SPLITMIX64_H
#define MC_2D_SQUARE_PRNG_SPLITMIX64_H

#include <cstdint>
#include <limits>
#include <iostream>

/*  Originally written in 2015 by Sebastiano Vigna (vigna@acm.org)

To the extent possible under law, the author has dedicated all copyright
and related and neighboring rights to this software to the public domain
worldwide. This software is distributed without any warranty.

See <http://creativecommons.org/publicdomain/zero/1.0/>. */

/** This is a fixed-increment version of Java 8's SplittableRandom generator
 *  See http://dx.doi.org/10.1145/2714064.2660195 and
 *  http://docs.oracle.com/javase/8/docs/api/java/util/SplittableRandom.html
 *
 *  It is a very fast generator passing BigCrush, and it can be useful if
 *  for some reason you absolutely want 64 bits of state.
 */
class SplitMix64 {

public:
    using result_type = uint64_t;

    /** init engine with seed */
    explicit SplitMix64(result_type seed = 0) : state(seed) {}

    /** advance the engine's state and return the generated value
     *   Written in 2019 by David Blackman and Sebastiano Vigna (vigna@acm.org)
     */
    result_type operator() () {
        result_type z = (state += 0x9e3779b97f4a7c15);
        z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9;
        z = (z ^ (z >> 27)) * 0x94d049bb133111eb;
        return z ^ (z >> 31);
    }


    /** set the current state of the engine */
    void seed(result_type seed) { state = seed; }


    /** get the smallest possible value in the output range */
    static result_type min() { return std::numeric_limits<result_type>::min(); };


    /** get largest possible value in the output range */
    static result_type max() { return std::numeric_limits<result_type>::max(); }


    /** stream in a rng by initializing state */
    friend std::istream& operator>>(std::istream& in, SplitMix64& rng) { in >> rng.state; return in; }


    /** stream out generator state */
    friend std::ostream& operator<<(std::ostream& out, const SplitMix64& rng) { out << rng.state; return out; }

private:
    result_type state;
};

#endif //MC_2D_SQUARE_PRNG_SPLITMIX64_H
