/*
 * Int128.hpp
 *
 *  Created on: 2022-11-16
 *      Author: padelhardt
 */

// FIXME: Maybe later
struct Int128 {
    __int128_t integer{0};

    Int128() = default;

    explicit Int128(int64_t other64) : integer{other64} {}

};



/*TODO:
 * implement *
 * implement +
 * implement +=
 * implement -=
 * implement /
 * implement pow; replace std::pow with pow
 * implement abs; replace abs with std::abs
 */
