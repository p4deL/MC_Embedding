#include "Parameters.hpp"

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

//===== powers ===========================
double slow_pow(const pos &s1, const pos &s2)
{
	return pow (squared_distance (s1, s2), -ALPHA/2.0);
}

double fast_pow (const pos &s1, const pos &s2)
{
	pos diff = s1 - s2;
	if ( (diff[0] >= -tab_base && diff[0] <= tab_base) && 
		   (diff[1] >= -tab_base && diff[1] <= tab_base) )
		  return tab_value[diff[0]+tab_base][diff[1]+tab_base];

	return slow_pow(s1, s2);
}

double slow_pow_ref(coord_t diff) { return pow(1 + diff, -RHO); }

double fast_pow_ref(coord_t diff)
{
	if ( diff <= 2*tab_base )
		return tab_ref_value[diff];
	return slow_pow_ref (diff);
}


struct Stats
{
	Stats () { sum = sum_sq, num = 0; }

	void operator+= (double x)
	{
		 
	}

	Stats &operator+= (const Stats &other)
	{

	}

	double mean () const
	{
		  
	}

	double stddev () const
	{

	}

	double sum, sum_sq, num;
};

#include "embedded_functions.hpp" // include the functions to be evaluated
struct Observables
{

	weight()
	{

	}

	// compute any derived quantities
	evaluate(const State &state)
	{

	}

};

