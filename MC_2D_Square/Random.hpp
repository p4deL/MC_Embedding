#include <random>
//#include "PRNG/SplitMix64.hpp"
//#include "PRNG/Xoshiro256pp.hpp"
//#include "PRNG/Xoshiro256ss.hpp"
typedef std::mt19937_64 rng_t;
//typedef SplitMix64 rng_t;
//typedef Xoshiro256pp rng_t;
//typedef Xoshiro256ss rng_t;

/**
	Make them shorter to prevent nans in evaluating the function
	I encountered an error when a vertex was at 247178859504137599207807
*/
int64_t INT64_MAX_HALF = std::numeric_limits<int64_t>::max() / 2;

/**
	Overflow Error
*/
struct OverflowError {};

/**
	Uniform real distribution in interval \f$ \left[0,1\right) \f$
*/
double random_uniform(rng_t &rng)
{
    std::uniform_real_distribution<> dis(0, 1);
    return dis(rng);
}

int random_sign(rng_t& rng) {
    return random_uniform(rng) < 0.5 ? -1 : 1;
}

/**
	Uniform integer distribution in interval \f$ \left[min_{included}, max_{included} \right] \f$
*/
coord_t random_int(const coord_t min_included, const coord_t max_included, rng_t& rng)
{
    std::uniform_int_distribution<long int> dis(min_included, max_included);
    return dis(rng);
}

pos random_pos( const coord_t min_included, const coord_t max_included, rng_t& rng ) {
    return pos{random_int(min_included, max_included, rng), random_int(min_included, max_included, rng)};
}

/** \f$\zeta\f$-function */
double slow_zeta(double s) { return boost::math::zeta<double>(s); }


double fast_zeta(double exponent) {
    if(exponent == RHO)
        return zeta_rho;

    return slow_zeta(exponent);
}


double slow_prob_inv_rift(coord_t x) {
    return std::pow(1 + std::abs(x), GAMMA);
}

double fast_prob_inv_rift(coord_t x) {
    if (std::abs(x) <= 2*tab_base)
        return tab_value_rift[std::abs(x)];

    return slow_prob_inv_rift(x);
}


// TODO fix me in 1D code. Normalization not needed
double slow_prob_zeta(double exponent, coord_t x)
{
    return std::pow(1 + x, -exponent) / fast_zeta(exponent);
}

/*double fast_prob_zeta(double alpha, coord_t x)
{
    if(alpha == GAMMA && (x >= -tab_base && x <= tab_base))
        return tab_value_zeta[x+tab_base];

    return slow_prob_zeta(alpha, x);

}*/



/**
	Draw a zeta variate
	\f[
		P(x = \Delta_{new}) = \frac{1}{ \zeta(\alpha)} \frac{1}{|\Delta_{new}|^{\alpha}}
	\f]
	with \f$ \Delta_{new} = \left(-\infty, \infty\right) \f$
*/
// TODO: Try to understand this time!
coord_t random_double_sided_zeta(rng_t &rng)
{
  // see if we want to return 0
  if(random_uniform(rng) < double_sided_zeta_norm )  // FIXME: Precalc this, correct exponent?
    return 0;
  // 1...infty:
  // simple rejection-sampling scheme
  for (;;)
  {
    double x = std::pow (random_uniform(rng), -1. / (GAMMA-1.));

    if (x >= INT64_MAX_HALF)
        throw OverflowError();

   coord_t ret = x + 1;
   if (x * std::pow(random_uniform (rng), -1. / GAMMA) > ret)
       return random_sign(rng) * ( ret - 1);
  }
}



