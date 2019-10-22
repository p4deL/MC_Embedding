#include "Parameters.hpp"
#include <boost/math/special_functions/zeta.hpp>

// ===== pos =============================
/** Adding two positions */
//pos operator+(const pos &lhs, const pos &rhs) { return {{lhs[0]+rhs[0]}}; }
/** Subtracting two positions */
//pos operator-(const pos &lhs, const pos &rhs) { return {{lhs[0]-rhs[0]}}; }
/** Tensor product of two positions */
//pos operator*(const coord_t &lhs, const pos &rhs) { return {{lhs*rhs[0]}};}
/** Compound add assignment of two positions */
//void operator+=(pos &lhs, const pos &rhs) { lhs[0] += rhs[0]; }
/** Compound subtract assignment of two positions */
//void operator-=(pos &lhs, const pos &rhs) { lhs[0] -= rhs[0]; }
/** equal operator of two positions */
//bool operator==(pos &lhs, const pos &rhs) { return lhs[0] == rhs[0]; }
/** dot product of two positions */
//coord_t dot(const pos &lhs, const pos &rhs) { return lhs[0]*rhs[0]; }
/** squarde distance between two positions */
/*double squared_distance(const pos& lhs, const pos& rhs)
{
	pos diff = rhs-lhs;
	double d1 = static_cast<double>(diff[0]);
		
	return d1*d1;
}*/

#include "Random.hpp" // FIXME find better solution...
/** add two positions safely within 128 bit*/
/*void safe_add_128(pos& lhs, const pos& rhs)
{
    if( static_cast<double>(lhs[0]) + rhs[0] > INT128_MAX
        || static_cast<double>(lhs[0]) + rhs[0] < INT128_MIN)
    {
        throw OverflowError();
    }

    lhs += rhs;
}*/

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
  double center = 0;

  // calculate center of mass
  for(int i = 0; i != N; ++i)
  {
    center += state[i];
  }

	center = static_cast<coord_t>(center/N);
  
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
	Stats() { sum = sum_sq = num = 0; }
	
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
	State sorted_pos;
	
	/** Default constructor */
	Observables() { reference = 1.; target = 0.; }
	/** When a state is passed, the state is evaluated to update observable variables*/
	Observables(const State &state) { evaluate(state); }
	
	/** compute and update observable variables  */
	void evaluate(const State &state)
	{
		// target integrand
		//std::cout << "target before: " << target << std::endl;
		target = f(state);
		//std::cout << "target: " << target << std::endl;
			
		// calc reference integrand
    reference = 1.;
    sorted_pos = state;
    std::sort(sorted_pos.begin(), sorted_pos.end());

    for (int idx = 1; idx < N; ++idx)
    {
			coord_t dist = sorted_pos[idx] - sorted_pos[idx-1];
			//std::cout << static_cast<int>(dist) << std::endl;
			reference *= fast_pow(dist);
    }
		//std::cout << "ref: " << reference << std::endl;
	}
	
	/** Computes current weight with observables \f$ f(a), f_0 $\f$ and global weight parameter \f$C\f$ */
	double weight() { return std::hypot(reference, weight_param*target); }

};

// ===== integrals =======================
/** reference integral \f$ S\left[f_0 \right] = \zeta(\alpha)^(N-1)*\Gamma(N+1) \f$*/
double reference_integral() { return pow(zeta(ALPHA), N-1)*tgamma(N+1); } 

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
