#include <cmath>
//
// lookup table for frequently used pow() and cos() calls
//
const int tab_base = 2000;
std::vector<double> tab_value(2*tab_base+1);
std::vector<double> tab_value_cosine(2*tab_base+1);
std::vector<double> tab_ref_value(2*tab_base+1);

//===== powers ===========================
/** Calculates power of the distance (\f$|\vec{i}_2 \vec{i}_1|^{-\alpha} \f$) with std::pow */
double slow_pow(const pos &s1, const pos &s2)
{
	return std::pow(squared_distance (s1, s2), -ALPHA/2.0);
}

/** Looks up power of the distance \f$|\vec{i}_2 \vec{i}_1|^{-\alpha} \f$) in table */
double fast_pow (const pos &s1, const pos &s2)
{
	pos diff = s1 - s2;
	if ( (diff[0] >= -tab_base && diff[0] <= tab_base) )
	  return tab_value[diff[0]+tab_base];

	return slow_pow(s1, s2);
}

/** 
	Calculates power of the difference (\f$(1+\Delta)^{-\alpha} \f$) with std::pow 
	for the reference integral
*/
double slow_pow_ref(coord_t diff) { return pow(1 + diff, -RHO); }

/** Looks up power of the difference (\f$(1+\Delta)^{-\alpha} \f$) in table*/
double fast_pow_ref(coord_t diff)
{
	if ( diff <= 2*tab_base )
		return tab_ref_value[diff];
	return slow_pow_ref (diff);
}

// ===== multiples =========================
bool is_even( const __int128_t& num ) { return !(num - 2*(num/2)); }
bool is_multiple_of_three( const __int128_t& num ) { return !(num - 3*(num/3)); }
bool is_multiple_of_four( const __int128_t& num ) { return !(num - 4*(num/4)); }
bool is_multiple_of_six( const __int128_t& num ) { return !(num - 6*(num/6)); }
bool is_even( const int& num ) { return num%2 == 0; }
bool abs_is_even( const pos& p ) { return is_even(p[0]*p[0]); }

//===== cosine parameter =================
#if defined Beta
	#if Beta == 0
		#define cos(b) 1
	
	#elif Beta == 14
		#define cos(b) 0.70710678118654757
	
	#elif Beta == 13
		#define cos(b) 0.5
	
	#elif Beta == 12
		#define cos(b) 0
	
	#elif Beta == 23
		#define cos(b) -0.5
	
	#elif Beta == 34
		#define cos(b) -0.70710678118654746
	
	#elif Beta == 1
		#define cos(b) -1 
		
	#else
		#define cos(b) cos(Beta)
	#endif
#else
	#error Beta is not specified
#endif

//===== cosine ===========================
/**
	Lookup tables for Cosine	
	KX, KY
	3 means PI, 23 means 2/3 Pi
	99 in front means a minus sign
*/
#if defined K
// #if defined(KX) && defined(KY) && !defined(CYLINDER)
  #if K == 0 
    double k = 0;
    inline int cos_k( const pos& p ) { (void) p; return 1; } // Suppress unused parameter warning
    inline int slow_cos_k( const pos& p ) { return cos_k( p ); }
  #elif K == 3
    #warning Compiling code for k=PI

    double k = 3.14;
    
    inline int cos_k( const pos& p )
    {
      if( is_even( p[0] ) )
        return 1;
      else
        return -1;
    }
    
    inline int slow_cos_k( const pos& p ) { return cos_k( p ); }
    
  #elif K == 12
    #warning Compiling code for k=1/2 PI

    double k = 1.57;
    
    inline int cos_k( const pos& p )
    {
      if( is_even( p[0] ) )
        if( is_multiple_of_four( p[0] ) )
        	return +2
        else
        	return -1;
      else
        return 0;
    }
    
    inline int slow_cos_k( const pos& p ) { return cos_k( p ); }
   
   #endif

#else

  inline double slow_cos_k( const pos& p ) { return cos( k*p[0] ); }

  inline double cos_k( const pos& diff )
  {
    if ( (diff[0] >= -tab_base && diff[0] <= tab_base) )
      return tab_value_cosine[diff[0]+tab_base];
    return slow_cos_k (diff);        
  }
  
#endif

/** Initializes lookup tables (cosine, powers) */
void tab_init ()
{
  for (int pos_x = -tab_base; pos_x <= tab_base; ++pos_x)
  {
    tab_ref_value[pos_x+tab_base] = slow_pow_ref ( tab_base + pos_x );
    tab_value[pos_x+tab_base] = slow_pow( {{ pos_x }}, {{ 0 }} );
    tab_value_cosine[pos_x+tab_base] = slow_cos_k( {{ pos_x }} );
  }
}
