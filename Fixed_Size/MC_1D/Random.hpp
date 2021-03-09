#include <random>

typedef std::mt19937_64 rng_t;

// 1bit is lost due to the sign, one because its only half the max size
// __int128_t INT128_MAX = pow128(static_cast<__int128_t>(2), 126) + (pow128(static_cast<__int128_t>(2), 126) - 1);
// __int128_t INT128_MAX = ( (__uint128_t) -1 ) >> 1;
// __int128_t INT128_MIN = -INT128_MAX - 1;
// __int128_t ULTRALONGINT_MAX_HALF = INT128_MAX / 2;

/**
	Make them shorter to prevent nans in evaluating the function
	I encountered an error when a vertex was at 247178859504137599207807
*/
__int128_t INT128_MAX = ( (__uint128_t) -1 ) >> 1;
__int128_t INT128_MIN = -INT128_MAX - 1;
__int128_t ULTRALONGINT_MAX_HALF = INT128_MAX / 2;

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

/**
	Uniform integer distribution in interval \f$ \left[min_{included}, max_{included} \right] \f$
*/
long int random_int(long int min_included, long int max_included, rng_t &rng)
{
    std::uniform_int_distribution<long int> dis(min_included, max_included);
    return dis(rng);
}

/** power with double base and integer exponent */
inline double pow(double base, int exp)
{
	return std::pow(base, exp);
}

/** power with integer exponent */
double pow(coord_t base, int exp)
{
	return std::pow(static_cast<double>(base), static_cast<double>(exp));
}

/** power with double exponent */
double pow(coord_t base, double exp)
{
    return std::pow(static_cast<double>(base), exp);
}

/** \f$\zeta\f$-function */
double slow_zeta(double s) { return boost::math::zeta<double>(s); }


double fast_zeta(double s)
{
    if(s == exponent_for_rift_moves)
        return zeta_rift;
    else if(s == ALPHA)
        return zeta_alpha;

    return slow_zeta(s);
}

double slow_prob_zeta(double alpha, coord_t x)
{
    if (x <= 0)
        return 0.;
    else
        return pow(x, -alpha) / fast_zeta(alpha);
}

double fast_prob_zeta(double alpha, coord_t x)
{
    if( (x >= -tab_base && x <= tab_base) )
        return tab_value_zeta[x+tab_base];

    return slow_prob_zeta(alpha, x);
}



/**
	Draw a zeta variate
	\f[
		P(x = \Delta_{new}) = \frac{1}{ \zeta(\alpha)} \frac{1}{|\Delta_{new}|^{\alpha}}
	\f]
	with \f$ \Delta_{new} = \left(-\infty, \infty\right) \f$
*/
// FIXME roughly a factor of 2 slower than Marsaglia
coord_t random_zeta(double alpha, rng_t &rng)
{
  // see if we want to return 0
  if(random_uniform(rng) < 1. / fast_zeta(alpha) )
  	return 1;
  // 2...infty:
  // simple rejection-sampling scheme
  for (;;)
  {
    double x = pow (1 - random_uniform(rng), -1 / (alpha-1));
    
   if (x >= ULTRALONGINT_MAX_HALF)
     throw OverflowError();

   coord_t ret = x + 1;
   if (x * pow (1 - random_uniform (rng), -1 / alpha) > ret)
	   return ret;
  }
}



