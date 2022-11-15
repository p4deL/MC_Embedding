#include <vector>
//#include "Position.hpp"
//
// lookup table for frequently used pow() and cos() calls
//
const int tab_base = 10;
std::vector<std::vector<double>> tab_value(2*tab_base+1, std::vector<double>(2*tab_base+1) );
std::vector<double> tab_value_ref(2*tab_base+1);
std::vector<double> tab_value_rift(2*tab_base+1);
std::vector<std::vector<double>> tab_value_cosine(2*tab_base+1, std::vector<double>( 2*tab_base+1 ) );
double double_sided_zeta_norm = 0.;
double zeta_rho = 0.;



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

// TODO Check me!
#if defined KX && defined KY
#if KX == 0 && KY == 0
        double kx = 0, ky = 0;
        inline int cos_k ( const pos& p )
        {
            (void) p; // Suppress unused parameter warning
            return 1;
        }
        inline int slow_cos_k ( const pos& p )
        {
            return cos_k( p );
        }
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

        inline int slow_cos_k ( const pos& p )
        {
           return cos_k( p );
        }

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
        inline int slow_cos_k ( const pos& p )
        {
            return cos_k( p );
        }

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
        inline int slow_cos_k ( const pos& p )
        {
            return cos_k( p );
        }
    #endif

#else


inline int slow_cos_k ( const pos& p )
{
    return cos ( kx*p[0] + ky*p[1] );
}

inline int cos_k ( const pos& p ) // TODO: check why integer return???
{
    if ( (p[0] >= -tab_base && p[0] <= tab_base) &&
         (p[1] >= -tab_base && p[1] <= tab_base) )
        return tab_value_cosine[p[0]+tab_base][p[1]+tab_base];
    return slow_cos_k (p);
}
#endif


