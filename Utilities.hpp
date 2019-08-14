#include "Parameters.hpp"
#include <boost/math/special_functions/zeta.hpp>


typedef std::mt19937_64 rng_t;
typedef __int128_t coord_t;

// ===== pos =============================
typedef std::array<coord_t, DIM> pos;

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

// ===== State ===============
typedef std::array <pos, NMAX> State;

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

// ===== observables =====================
#include "Lookup/embedded_functions.hpp" // include the functions to be evaluated
struct Observables
{
	double reference, target;
	
	// compute any derived quantities
	void Observables(const State &state)
	{
		reference = 1.;
		
		if(isOverlapping(state))
			target = 0.;
		else
			target = f(state);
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
