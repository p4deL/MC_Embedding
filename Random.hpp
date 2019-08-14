#include <random>

// 1bit is lost due to the sign, one because its only half the max size
// __int128_t INT128_MAX = pow128(static_cast<__int128_t>(2), 126) + (pow128(static_cast<__int128_t>(2), 126) - 1);
// __int128_t INT128_MAX = ( (__uint128_t) -1 ) >> 1;
// __int128_t INT128_MIN = -INT128_MAX - 1;
// __int128_t ULTRALONGINT_MAX_HALF = INT128_MAX / 2;

// Make them shorter to prevent nans in evaluating the function
// I encountered an error when a vertex was at 247178859504137599207807
__int128_t INT128_MAX = 1000000000000000;
__int128_t INT128_MIN = -1000000000000000;
__int128_t ULTRALONGINT_MAX_HALF = 500000000000000;

struct OverflowError {};

double random_uniform(rng_t &rng)
{
    std::uniform_real_distribution<> dis(0, 1);
    return dis(rng);
}

long int random_int(long int min_included, long int max_included, rng_t &rng)
{
    std::uniform_int_distribution<long int> dis(min_included, max_included);
    return dis (rng);
}

pos random_pos(long int min_included, long int max_included, rng_t &rng)
{
    return {{ random_int(min_included, max_included, rng), random_int(min_included, max_included, rng) }};
}

double random_sign(rng_t &rng)
{
    return random_uniform(rng) < 0.5 ? -1. : 1.;
}

// draw a zeta variate, P(ret) = 1 / ( 2*zeta(exponent)-1 ) * 1/(1 + |ret|)^exponent
// ret = -infty...infty
// FIXME roughly a factor of 2 slower than Marsaglia

double norm_doublesided_zeta = -1; //1/(2*zeta(GAMMA)-1);
coord_t random_zeta_double_sided(rng_t &rng)
{
  // see if we want to return 0
  if (random_uniform (rng) < norm_doublesided_zeta )
  	return 0;
  // 1...infty:
  // simple rejection-sampling scheme

  for (;;)
  {
    double x = pow (random_uniform (rng), -1 / (GAMMA-1));
    
    if (x >= ULTRALONGINT_MAX_HALF )
    	throw OverflowError ();
    
    coord_t ret = x + 1;
    if (x * pow ( random_uniform (rng), -1 / GAMMA) > ret)
      return random_sign( rng ) * (ret - 1);
  }
}

pos random_rift(rng_t &rng)
{
    return {{ random_zeta_double_sided( rng ), random_zeta_double_sided( rng ) }};
}
