#include <cmath>

//
// lookup table for frequently used pow() and cos() calls
//
const int tab_base = 2000;
std::vector<double> tab_value(2 * tab_base + 1);
std::vector<double> tab_value_cosine(2 * tab_base + 1);

//===== powers ===========================

/** 128 bit absolute value */
inline coord_t abs(coord_t x) { return x < 0 ? -x : x; }

/** Calculates power of the distance (\f$|\vec{i}_2 \vec{i}_1|^{-\alpha} \f$) with std::pow */
double slow_pow(coord_t diff) {
    return pow(abs(diff), -ALPHA);
}

/** Looks up power of the distance \f$|\vec{\Delta}|^{-\alpha} \f$) in table. Parallel interactions */
double fast_pow(coord_t diff) {
    if ((diff >= -tab_base && diff <= tab_base))
        return tab_value[diff + tab_base];

    int sign = 0;
    diff % 2 == 0 ? sign = -1 : sign = 1; // NN interaction is positive (->AF)
    // equivalent to: diff -1 % 2 == 0 ? sign = 1 : sign = -1;

    return sign * slow_pow(diff);
}

/** Looks up power of the distance \f$|\vec{i}_2-\vec{i}_1|^{-\alpha} \f$) in table */
double fast_pow(coord_t pos1, coord_t pos2) { return fast_pow(pos2 - pos1); }

// ===== multiples =========================
bool is_even(const __int128_t &num) { return !(num - 2 * (num / 2)); }

bool is_multiple_of_three(const __int128_t &num) { return !(num - 3 * (num / 3)); }

bool is_multiple_of_four(const __int128_t &num) { return !(num - 4 * (num / 4)); }

bool is_multiple_of_six(const __int128_t &num) { return !(num - 6 * (num / 6)); }

bool is_even(const int &num) { return num % 2 == 0; }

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

inline double slow_cos_k(const coord_t p) { return cos(k * p); }

inline double cos_k(const coord_t diff) {
    if ((diff >= -tab_base && diff <= tab_base))
        return tab_value_cosine[diff + tab_base];
    return slow_cos_k(diff);
}

#endif

/** Initializes lookup tables (cosine, powers) */
void tab_init() {
    for (int pos_x = -tab_base; pos_x <= tab_base; ++pos_x) {
        int sign = 0;
        pos_x % 2 == 0 ? sign = -1 : sign = 1;  // s.t. NN interaction has positive sign. (->AF)
        tab_value[pos_x + tab_base] = sign * slow_pow(pos_x);
        tab_value_cosine[pos_x + tab_base] = slow_cos_k(pos_x);
    }
}
