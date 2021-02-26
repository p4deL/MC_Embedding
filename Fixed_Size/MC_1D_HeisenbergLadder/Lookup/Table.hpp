#include <cmath>

//
// lookup table for frequently used pow() and cos() calls
//
const int tab_base = 2000;
std::vector<double> tab_value_1(2 * tab_base + 1);
std::vector<double> tab_value_2(2 * tab_base + 1);
std::vector<double> tab_value_cosine(2 * tab_base + 1);

//===== powers ===========================

/** 128 bit absolute value */
inline coord_t abs(coord_t x) { return x < 0 ? -x : x; }

/** See www.gamedev.net/forums/topic/704525-3-quick-ways-to-calculate-the-square-root-in-c/ */
float sqrt_hack(const float &n) {
    static union {
        int i;
        float f;
    } u;
    u.i = 0x2035AD0C + (*(int *) &n >> 1);
    return n / u.f + u.f * 0.25f;
}

/** Calculates power of the distance (\f$|\vec{i}_2 \vec{i}_1|^{-\alpha} \f$) with std::pow */
double slow_pow(coord_t diff) {
    return pow(abs(diff), -ALPHA);
}

/** Looks up power of the distance \f$|\vec{\Delta}|^{-\alpha} \f$) in table. Parallel interactions */
double fast_pow_1(coord_t diff) {
    if ((diff >= -tab_base && diff <= tab_base))
        return tab_value_1[diff + tab_base];

    int sign = 0;
    diff % 2 == 0 ? sign = -1 : sign = 1; // NN parallel is positiv (->AF)
    // equivalent to: diff -1 % 2 == 0 ? sign = 1 : sign = -1;

    return sign * slow_pow(diff);
}

/** Looks up power of the distance \f$|\vec{\Delta}|^{-\alpha} \f$) in table. Diagonal interactions*/
double fast_pow_2(coord_t diff) {
    if ((diff >= -tab_base && diff <= tab_base))
        return tab_value_2[diff + tab_base];

    int sign = 0;
    diff % 2 == 0 ? sign = 1 : sign = -1; // NN diagonal is negative (->Ferro)

    if(diff < 0) {
        return sign * slow_pow(sqrt(diff - 1.));
    } else {
        return sign * slow_pow(sqrt(diff + 1.));
    }
}

/** Looks up power of the distance \f$|\vec{i}_2-\vec{i}_1|^{-\alpha} \f$) in table */
double fast_pow_1(coord_t pos1, coord_t pos2) { return fast_pow_1(pos2 - pos1); }

double fast_pow_2(coord_t pos1, coord_t pos2) { return fast_pow_2(pos2 - pos1); }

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
        pos_x - 1 % 2 == 0 ? sign = 1 : sign = -1;  // s.t. NN interaction has positive sign. (AF interaction is default)
        tab_value_1[pos_x + tab_base] = sign * slow_pow(pos_x);
        // opposite sign as different sublattices
        if (pos_x < 0) {
            tab_value_2[pos_x + tab_base] =
                    -1 * sign * slow_pow(sqrt(pos_x - 1.));
        } else {
            tab_value_2[pos_x + tab_base] =
                    -1 * sign * slow_pow(sqrt(pos_x + 1.));
        }

        tab_value_cosine[pos_x + tab_base] = slow_cos_k(pos_x);
    }
}
