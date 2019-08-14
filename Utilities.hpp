#include "Parameters.hpp"
#include <boost/math/special_functions/zeta.hpp>

// ===== pos =============================
pos operator+(const pos &lhs, const pos &rhs) { return {{lhs[0]+rhs[0], lhs[1]+rhs[2]}}; }
pos operator-(const pos &lhs, const pos &rhs) { return {{lhs[0]-rhs[0], lhs[1]-rhs[2]}}; }
pos operator*(const coord_t &lhs, const pos &rhs) { return {{lhs*rhs[0], lhs*rhs[0]}};}
void operator+=(pos &lhs, const pos &rhs) { lhs[0] += rhs[0]; lhs[1] += rhs[1]; }
void operator-=(pos &lhs, const pos &rhs) { lhs[0] -= rhs[0]; lhs[1] -= rhs[1]; }

coord_t dot(const pos &lhs, const pos &rhs) { return lhs[0]*rhs[0] + lhs[1]*rhs[1]; }

double squared_distance(const pos& lhs, const pos& rhs)
{
	pos diff = rhs-lhs;
	double d1 = diff[0]+static_cast<double>(diff[1])/2.0;
	return ( d1*d1 + .75*diff[1]*diff[1] );
}

#include "Random.hpp" // FIXME find better solution...

void safe_add_128(pos& p, const pos& p2)
{
    if ( static_cast<double>(p[0]) + p2[0] > INT128_MAX
        || static_cast<double>(p[1]) + p2[1] > INT128_MAX
        || static_cast<double>(p[0]) + p2[0] < INT128_MIN
        || static_cast<double>(p[1]) + p2[1] < INT128_MIN )
    {
        throw OverflowError();
    }

    p[0] += p2[0];
    p[1] += p2[1];
}

// ===== State ===============
bool isOverlapping (const State &state)
{
  for (int i = 0; i != N; ++i)
  {
    for (int j = i+1; j != N; ++j)
    {
      if (state[i] == state[j])
          return true;
    }
  }
  return false;
}

void re_center(State &state)
{
  // Using double to prevent overflow in the sum
  double center_x = 0;
  double center_y = 0;

  // calculate center of mass
  for(int i = 0; i != N; ++i)
  {
    center_x += state[i][0];
    center_y += state[i][1];
  }

  pos center = {{ static_cast<coord_t>(center_x/N), static_cast<coord_t>(center_y/N) }};
  
  for(int i = 0; i != N; ++i)
  {
    state[i] -= center;
  }
}

// ===== monte carlo stats ===============
struct Stats
{
	double sum, sum_sq, num;

	Stats () { sum = sum_sq, num = 0; }
	
	double mean() const { return sum / num; }
	double stddev() const { double m = mean(); return std::sqrt(sum_sq/N - m*m); }
	
	void operator+=(double x) { sum += x; sum_sq += x*x; num++;}
	Stats &operator+=(const Stats &other) 
	{ 
		sum = other.sum; 
		sum_sq = other.sum_sq; 
		num = other.num; 
		return *this;
	}	
};

// ===== 128 bit =========================
inline __int128_t abs ( __int128_t x )
{
    return x<0 ? -x : x;
}

// ===== observables =====================
#include "Lookup/embedded_functions.hpp" // include the functions to be evaluated
struct Observables
{
	double reference, target;
	
	Observables() { reference = 1.; target = 0.; }
	Observables(const State &state) { evaluate(state); }
	
	// compute any derived quantities
	void evaluate(const State &state)
	{
		reference = 1.;
		
		if(isOverlapping(state))
			target = 0.;
		else
			target = f(state);
			
		// calc reference integral
    for (int idx = 0; idx < N-1; ++idx)
    {
      for (int component = 0; component != DIM; ++component)
      {
      	coord_t dist = state[idx+1][component] - state[idx][component];
      	reference *= fast_pow_ref ( abs( dist ) );
      }
    }
	}
	
	double weight() { return std::hypot(target, weight_param*reference); }

};

// ===== integrals =======================
double zeta(double s) { return boost::math::zeta <double> (s); }
double reference_integral() { return pow(2*zeta (RHO) - 1, DIM*(N-1)); }

double estimate_target_integral(const Stats &est_ref, const Stats &est_target)
{
    return reference_integral() * est_target.sum / est_ref.sum;
}

// ===== run variables ===================
State curr_state;
Observables curr_obs;
Stats total_est_ref, total_est_target;
rng_t rng_data;
