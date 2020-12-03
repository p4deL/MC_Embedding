#include <cmath>
//
// lookup table for frequently used pow() and cos() calls
//
const int tab_base = 2000;
std::vector<std::vector<double>>tab_value(2*tab_base+1, std::vector<double>(2*tab_base+1));
std::vector<std::vector<double>>tab_value_cosine(2*tab_base+1, std::vector<double>(2*tab_base+1));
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
	if ( (diff[0] >= -tab_base && diff[0] <= tab_base) && 
	   (diff[1] >= -tab_base && diff[1] <= tab_base) )
	  return tab_value[diff[0]+tab_base][diff[1]+tab_base];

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
bool is_multiple_of_six( const __int128_t& num ) { return !(num - 6*(num/6)); }
bool is_even( const int& num ) { return num%2 == 0; }
bool abs_is_even( const pos& p ) { return is_even(p[0]*p[0] + p[1]*p[1]); }

//===== cosine ===========================
/**
	Lookup tables for Cosine	
	KX, KY
	3 means PI, 23 means 2/3 Pi
	99 in front means a minus sign
*/
#if defined KX && defined KY
// #if defined(KX) && defined(KY) && !defined(CYLINDER)
  #if KX == 0 && KY == 0
    double kx = 0, ky = 0;
    inline int cos_k ( const pos& p ) { (void) p; return 1; } // Suppress unused parameter warning
    inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }
  #elif KX == 3 && KY == 3
    #warning Compiling code for k=(PI,PI)

    double kx = 3.14, ky = 3.14;
    
    inline int cos_k ( const pos& p )
    {
      if ( is_even( p[0] + p[1] ) )
        return 1;
      else
        return -1;
    }
    
    inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }
    
    
  #elif KX == 3 && KY == 993
    #warning Compiling code for k=(PI,-PI)

    double kx = 3.14, ky = -3.14;
    
    inline int cos_k ( const pos& p )
    {
      if ( is_even( p[0] - p[1] ) )
        return 1;
      else
        return -1;
    }
    
    inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }

  #elif KX == 3 && KY == 0
    #warning Compiling code for k=(PI,0)

    double kx = 3.14, ky = 0;
    
    inline int cos_k ( const pos& p )
    {
      if ( is_even( p[0] ) )
        return 1;
      else
        return -1;
    }
    
    inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }

  #elif KX == 0 && KY == 3
      #warning Compiling code for k=(0,PI)

      double kx = 0, ky = 3.14;
      
      inline int cos_k ( const pos& p )
      {
        if ( is_even( p[1] ) )
          return 1;
        else
          return -1;
      }
      
      inline int slow_cos_k ( const pos& p ) { return cos_k( p ); }

  #elif KX == 23 && KY == 9923
    #warning Compiling code for k=(2/3 PI, -2/3 PI)

    double kx = 2.09, ky = -2.09;
    
    inline double cos_k ( const pos& p )
    {
      if ( is_multiple_of_three( p[0] - p[1] ) )
        return 1.0;
      else
        return -0.5;
    }
    
    inline double slow_cos_k ( const pos& p ) { return cos_k( p ); }

  #elif KX == 23 && KY == 9913
    #warning Compiling code for k=(2/3 PI, -1/3 PI)

    double kx = 2.09, ky = -1.05;
    
    inline double cos_k ( const pos& p )
    {
      if ( is_multiple_of_six( 2*p[0] - p[1] ) )
        return 1.0;
      else if ( is_even(  2*p[0] - p[1] ) )// 6, 12, etc already considered in if above
        return -0.5;
      else if ( is_multiple_of_six( 3 + 2*p[0] - p[1] ) )
        return -1.0;
      else
        return 0.5;
    }
    
    inline double slow_cos_k ( const pos& p ) { return cos_k( p ); }

  #elif KX == 43 && KY == 9923
    #warning Compiling code for k=(4/3 PI, -2/3 PI)

    double kx = 4.19, ky = -2.09;
    
    inline double cos_k ( const pos& p )
    {
      if ( is_multiple_of_three( 2*p[0] - p[1] ) )
        return 1.0;
      else
        return -0.5;
    }
    
    inline double slow_cos_k ( const pos& p ) { return cos_k( p ); }
    
  #endif

#else

  inline double slow_cos_k ( const pos& p ) { return cos ( kx*p[0] + ky*p[1] ); }

  inline double cos_k ( const pos& diff )
  {
    if ( (diff[0] >= -tab_base && diff[0] <= tab_base) && 
    	(diff[1] >= -tab_base && diff[1] <= tab_base) )
      return tab_value_cosine[diff[0]+tab_base][diff[1]+tab_base];
    return slow_cos_k (diff);        
  }
  
#endif

/** Initializes lookup tables (cosine, powers) */
void tab_init ()
{
  for (int pos_x = -tab_base; pos_x <= tab_base; ++pos_x)
  {
    tab_ref_value[tab_base+pos_x] = slow_pow_ref ( tab_base + pos_x );
    for (int pos_y = -tab_base; pos_y <= tab_base; ++pos_y)
    {
      tab_value[pos_x+tab_base][pos_y+tab_base] = slow_pow( {{ pos_x, pos_y }}, {{ 0, 0 }} );
      tab_value_cosine[pos_x+tab_base][pos_y+tab_base] = slow_cos_k( {{ pos_x, pos_y }} );
    }
  }
}
