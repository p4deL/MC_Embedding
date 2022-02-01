#include <cmath>
//
// lookup table for frequently used pow() and cos() calls
//
const int tab_base = 100000;
std::vector<double> tab_value(2*tab_base+1);
std::vector<double> tab_value_diag(2*tab_base+1);
std::vector<double> tab_value_ref(2*tab_base+1);
std::vector<double> tab_value_zeta(2*tab_base+1);
std::vector<double> tab_value_cosine(2*tab_base+1);
double zeta_rift = 0.;
double zeta_alpha = 0.;
//double eta_alpha = 0.;

//===== powers ===========================
double n_pow_bin(const double base, const uint8_t n)
{
    if (!n)  // n == 0
        return 1.;

    uint8_t h = -1; // h = binary 11111111
    h = ~(h >> 1);  // h = binary 10000000s
    //unsigned int h = ~(~0u >> 1);

    // h mask first bit in n since first operation is always  1^2⋅x = x
    // while loop shifts bit in h by one in each operation. When a one in n and h coincide we found the leading bit.
    while (!(n & h))
        h >>= 1;

    double ret = base;
    // keep shifting the bit in the mask (already processed r = diff)
    while (h >>= 1) {
        ret *= ret; // square
        if (n & h) // if bit is set, multiply
            ret *= base;
    }

    // h == 0, i.e., all bits are checked
    return ret;
}

double n_pow_int(double base, uint8_t n)
{
    // TODO: Maybe think of a nicer code! However empirically this works pretty well.
    if (n == 0)
        return 1.;
    double y = 1.;
    while (n > 1) {
        if (n % 2 == 0) {
            base *= base;
            n /= 2;
        } else {
            y *= base;
            base *= base;
            n = (n - 1) /2;
        }
    }

    return y*base;
}

/** Calculates power of the distance (\f$base^{-n} \f$) with integer exponent.
 * See https://de.wikipedia.org/wiki/Bin%C3%A4re_Exponentiation */
double n_pow(const double base, const uint8_t n)
{
    // switch is emperically the fastest
    switch(n) {
        case 0: {
            return 1.;
        } case 1: {
            return base;
        } case 2: {
            return base * base;
        } case 3: {
            double base2 = base * base;
            return base2 * base;
        } case 4: {
            double base2 = base * base;
            return base2 * base2;
        } case 5: {
            double base2 = base * base;
            return base2 * base2 * base;
        } case 6: {
            double base2 = base * base;
            return base2 * base2 * base2;
        } case 7: {
            double base2 = base * base;
            return base2 * base2 * base2 * base;
        } case 8: {
            double base2 = base * base;
            double base4 = base2 * base2;
            return base4 * base4;
        } default: {
            return n_pow_int(base, n);  // might still be better for powers of 9 and 10
            //return n_pow_bin(base, n); //n_pow_bin scales better for higher orders
        }
    }
}

/** Calculates power of the distance (\f$|\vec{\Delta}|^{-\alpha} \f$) with std::pow */
double slow_pow(const coord_t diff)
{
    return std::pow(abs(diff), -ALPHA);
}

/** Calculates power of the distance (\f$|\vec{\Delta}|^{-\alpha} \f$) with std::pow */
double slow_pow_diag(const coord_t diff)
{
    return std::pow(std::sqrt(diff*diff + 1.), -ALPHA);
}

/** Looks up power of the distance \f$|\vec{\Delta}|^{-\alpha} \f$) in table. Alternating sign */
double fast_pow(coord_t diff) {
    if ((diff >= -tab_base && diff <= tab_base))
        return tab_value[diff + tab_base];

    int sign = 0;
    diff % 2 == 0 ? sign = -1 : sign = 1; // NN interaction is positive (->AF)
    // equivalent to: diff -1 % 2 == 0 ? sign = 1 : sign = -1;

    return sign * slow_pow(diff);
}

/** Looks up power of the distance \f$|\vec{\Delta}|^{-\alpha} \f$) for diagonal in table. Alternating sign */
double fast_pow_diag(coord_t diff) {
    if ((diff >= -tab_base && diff <= tab_base))
        return tab_value_diag[diff + tab_base];

    int sign = 0;
    diff % 2 == 0 ? sign = 1 : sign = -1; // NNN interaction is negative (->Ferro)

    return sign * slow_pow_diag(diff);
}


/** Looks up power of the distance \f$|\vec{i}_2-\vec{i}_1|^{-\alpha} \f$) in table */
double fast_pow (const coord_t pos1, const coord_t pos2) { return fast_pow(pos2-pos1); }

/** Looks up power of the distance \f$|\vec{i}_2-\vec{i}_1|^{-\alpha} \f$) for diagonal in table */
double fast_pow_diag (const coord_t pos1, const coord_t pos2) { return fast_pow_diag(pos2-pos1); }


/** Looks up power of the distance \f$|\vec{\Delta}|^{-\alpha} \f$) in table. No alternating sign for ref obs.*/
double fast_pow_ref(coord_t diff) {
    if ((diff >= -tab_base && diff <= tab_base))
        return tab_value_ref[diff + tab_base];

    return slow_pow(diff);
}



// ===== multiples =========================
//bool is_even( const __int128_t& num ) { return !(num - 2*(num/2)); }
bool is_multiple_of_three( const coord_t & num ) { return !(num - 3*(num/3)); }
bool is_multiple_of_four( const coord_t& num ) { return !(num - 4*(num/4)); }
bool is_multiple_of_six( const coord_t& num ) { return !(num - 6*(num/6)); }
bool is_even( const coord_t& num ) { return num%2 == 0; }

//===== cosine ===========================
/**
	Lookup tables for Cosine	
	K
	3 means PI, 23 means 2/3 Pi
	99 in front means a minus sign
*/
#if defined K
  #if K == 0 
    double k = 0;
    inline int cos_k(const coord_t p) { (void) p; return 1; } // Suppress unused parameter warning
    inline int slow_cos_k(const coord_t p) { return cos_k(p); }
  #elif K == 3
    #warning Compiling code for k=PI

    double k = 3.14;
    
    inline int cos_k(const coord_t p)
    {
      if( is_even(p) )
        return 1;
      else
        return -1;
    }
    
    inline int slow_cos_k(const coord_t p) { return cos_k(p); }
    
  #elif K == 12
    #warning Compiling code for k=1/2 PI

    double k = 1.57;
    
    inline int cos_k(const coord_t p)
    {
      if(is_even(p))
        if(is_multiple_of_four(p))
        	return +2
        else
        	return -1;
      else
        return 0;
    }
    
    inline int slow_cos_k(const coord_t p) { return cos_k(p); }
   
   #endif

#else

  inline double slow_cos_k(const coord_t p) { return cos(k*p); }

  inline double cos_k(const coord_t diff)
  {
    if( (diff >= -tab_base && diff <= tab_base) )
      return tab_value_cosine[diff+tab_base];
    return slow_cos_k(diff);        
  }
  
#endif

