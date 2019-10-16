#include "Parameters.hpp"
#include <boost/math/special_functions/zeta.hpp>

// ===== pos =============================
/** Adding two positions */
pos operator+(const pos &lhs, const pos &rhs) { return {{lhs[0]+rhs[0], lhs[1]+rhs[1]}}; }
/** Subtracting two positions */
pos operator-(const pos &lhs, const pos &rhs) { return {{lhs[0]-rhs[0], lhs[1]-rhs[1]}}; }
/** Tensor product of two positions */
pos operator*(const coord_t &lhs, const pos &rhs) { return {{lhs*rhs[0], lhs*rhs[0]}};}
/** Compound add assignment of two positions */
void operator+=(pos &lhs, const pos &rhs) { lhs[0] += rhs[0]; lhs[1] += rhs[1]; }
/** Compound subtract assignment of two positions */
void operator-=(pos &lhs, const pos &rhs) { lhs[0] -= rhs[0]; lhs[1] -= rhs[1]; }
/** equal operator of two positions */
bool operator==(pos &lhs, const pos &rhs) { return lhs[0] == rhs[0] && lhs[1] == rhs[1]; }
/** dot product of two positions */
coord_t dot(const pos &lhs, const pos &rhs) { return lhs[0]*rhs[0] + lhs[1]*rhs[1]; }
/** squarde distance between two positions */
double squared_distance(const pos& lhs, const pos& rhs)
{
	pos diff = rhs-lhs;
	double d1 = static_cast<double>(diff[0]);
	double d2 = static_cast<double>(diff[1]);
	
	return ( d1*d1 + d2*d2 );
}

#include "Random.hpp" // FIXME find better solution...
/** add two positions safely within 128 bit*/
void safe_add_128(pos& lhs, const pos& rhs)
{
    if ( static_cast<double>(lhs[0]) + rhs[0] > INT128_MAX
        || static_cast<double>(lhs[1]) + rhs[1] > INT128_MAX
        || static_cast<double>(lhs[0]) + rhs[0] < INT128_MIN
        || static_cast<double>(lhs[1]) + rhs[1] < INT128_MIN )
    {
        throw OverflowError();
    }

    lhs[0] += rhs[0];
    lhs[1] += rhs[1];
}

// ===== State ===============
/** Test if two indices of a state are overlapping */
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

/** Recenter state around 0 by subtracting the CMS form each position */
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
/** Statistics struct for Monte Carlo estimates */
struct Stats
{
	double sum, sum_sq, num;

	/** Default constructor */
	Stats() { sum = sum_sq, num = 0; }
	
	/** mean value is actual estimate */
	double mean() const { return sum / num; }
	/** standard deviation of estimate */
	double stddev() const { double m = mean(); return std::sqrt(sum_sq/num - m*m); }
	
	/** Compound add assignment: Increases Stats values by double value */
	void operator+=(double x) { sum += x; sum_sq += x*x; num++;}
	/** Compound add assignment of two Stats objects */
	Stats &operator+=(const Stats &other) 
	{ 
		sum = other.sum; 
		sum_sq = other.sum_sq; 
		num = other.num; 
		return *this;
	}	
};

// ===== 128 bit =========================
/** 128 bit absolute value */
inline __int128_t abs ( __int128_t x )
{
    return x<0 ? -x : x;
}

// ===== observables =====================
#include "Lookup/Embedded_Functions.hpp" // include the functions to be evaluated
/** Observables struct for Monte Carlo integrands \f$ target = f(a) \f$ and \f$ reference = f_0(a) \f$ */
struct Observables
{
	double reference, target;
	
	/** Default constructor */
	Observables() { reference = 1.; target = 0.; }
	/** When a state is passed, the state is evaluated to update observable variables*/
	Observables(const State &state) { evaluate(state); }
	
	/** compute and update observable variables  */
	void evaluate(const State &state)
	{
		reference = 1.;
		
		// hard core constraint -> ignore these contributions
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
	
	/** Computes current weight with observables \f$ f(a), f_0 $\f$ and global weight parameter \f$C\f$ */
	double weight() { return std::hypot(target, weight_param*reference); }

};

// ===== integrals =======================

/** \f$\zeta\f$-function */
double zeta(double s) { return boost::math::zeta <double> (s); }
/** reference integral \f$ S\left[f_0 \right] = (2\zeta(\rho)-1)^(d(N-1)) \f$*/
double reference_integral() { return pow(2*zeta (RHO) - 1, DIM*(N-1)); }

/** 
	Calculates target integral from MC averages and reference integral:
	\f[
		S \left[f \right] = S \left[f_0 \right] \langle \frac{f}{\pi} \rangle / \langle \frac{f_0}{\pi} \rangle
	\f]
*/
double estimate_target_integral(const Stats &est_ref, const Stats &est_target)
{
    return reference_integral() * est_target.sum / est_ref.sum;
}

// ===== run variables ===================
State curr_state;
Observables curr_obs;
Stats total_est_ref, total_est_target;
rng_t rng_data;
