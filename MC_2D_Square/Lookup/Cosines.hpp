/*
 * Cosines.hpp
 *
 *  Created on: 2022-12-05
 *      Author: padelhardt
 */

#ifndef MC_2D_SQUARE_COSINES_H
#define MC_2D_SQUARE_COSINES_H

#include <cmath>
#include <vector>
#include "../Parameters.hpp"
#include "../Utilities/Position.hpp"


#if defined KX && defined KY

    // both KX and KY are defined so kx and kySet value are true, no need to set them via commandline
    bool kxSet = true, kySet = true;

    #if KX == 0 && KY == 0
        #warning Compiling code for k=(0,0)
        double kx = 0., ky = 0.;
        void init_cos_k() { } // dummy functions for k=(0,0)
        inline int cos_k(const pos& p) { (void) p; return 1; } // Suppress unused parameter warning
        inline int slow_cos_k(const pos& p) { return cos_k(p); }

    #elif KX == 0 || KY == 0
        #if KX == 1 || KY == 1
            #if KX == 1
                #warning Compiling code for k=(PI,0)
                double kx = 3.141592653589793, ky = 0;
                const int idx = 0;
            #else
                #warning Compiling code for k=(0,PI)
                double kx = 0, ky = 3.141592653589793;
                const int idx = 1;
            #endif

           const int period = 2;

        #elif KX == 12 || KY == 12
            #if KX == 12
               #warning Compiling code for k=(PI/2,0)
                double kx = 1.5707963267948966, ky = 0;
                const int idx = 0;
            #else
                #warning Compiling code for k=(0,PI/2)
                double kx = 0, ky = 1.5707963267948966;
                const int idx = 1;
            #endif

            const int period = 4;

        #elif KX == 14 || KY == 14
            #if KX == 14
                #warning Compiling code for k=(PI/4,0)
                double kx = 0.7853981633974483, ky = 0;
                const int idx = 0;
            #else
                #warning Compiling code for k=(0,PI/4)
                double kx = 0, ky = 0.7853981633974483;
                const int idx = 1;
            #endif

            const int period = 8;

        #elif KX == 34 || KY == 34
            #if KX == 34
                #warning Compiling code for k=(3PI/4,0)
                double kx = 2.356194490192345, ky = 0;
                const int idx = 0;
            #else
                #warning Compiling code for k=(0,3PI/4)
                double kx = 0, ky = 2.356194490192345;
                const int idx = 1;
            #endif

            const int period = 8;

        #else
            #error Cosine lookup table not yet implemented for given KX and KY
        #endif

        double ks[] = {kx, ky};
        std::array<double,period> tab_val_cosine{period};

        void init_cos_k() {
            for(int i = 0; i < period; ++i)
                tab_val_cosine.at(i) = static_cast<double>(std::cos(ks[idx]*i));
        }

        inline double cos_k(const pos& p) {
            return tab_val_cosine[abs(p[idx]%period)];
        }

        inline double slow_cos_k(const pos& p) { return cos_k(p); }

    #elif KX == KY
        #if KX == 1
            #warning Compiling code for k=(PI,PI)
            double kx = 3.141592653589793, ky = 3.141592653589793;
            const int period = 2;
        #elif KX == 12
            #warning Compiling code for k=(PI/2,PI/2)
            double kx = 1.5707963267948966, ky = 1.5707963267948966;
            const int period = 4;
        #elif KX == 14
            #warning Compiling code for k=(PI/4,PI/4)
            double kx = 0.7853981633974483, ky = 0.7853981633974483;
            const int period = 8;
        #elif KX == 34
            #warning Compiling code for k=(3PI/4,3PI/4)
            double kx = 2.356194490192345, ky = 2.356194490192345;
            const int period = 8;
        #else
             #error Cosine lookup table not yet implemented for given KX and KY
        #endif

        std::array<double,period*period> tab_val_cosine{0};
        void init_cos_k() {
            for(int i = 0; i < period; ++i)
                for(int j = 0; j < period; ++j)
                    tab_val_cosine.at(i*period+j) = static_cast<double>(std::cos(kx*i+ky*j));
        }

        inline double cos_k(const pos& p) {
            pos abs_mod_pos = abs(p%period);
            return tab_val_cosine[abs_mod_pos[0]*period+abs_mod_pos[1]];
        }

        inline double slow_cos_k(const pos& p) { return cos_k(p); }

    #else

        #if KX == 1 && KY == 12 || KX == 12 && KY == 1
            #if KX == 1
                #warning Compiling code for k=(PI,PI/2)
                double kx = 3.141592653589793, ky = 1.5707963267948966;
                const int period_x = 2;
                const int period_y = 4;
            #else
                #warning Compiling code for k=(PI/2,PI)
                double kx = 1.5707963267948966, ky = 3.141592653589793;
                const int period_x = 4;
                const int period_y = 2;
            #endif

        #elif KX == 1 && KY == 14 || KX == 14 && KY == 1
            #if KX == 1
                #warning Compiling code for k=(PI,PI/4)
                double kx = 3.141592653589793, ky = 0.7853981633974483;
                const int period_x = 2;
                const int period_y = 8;
            #else
                #warning Compiling code for k=(PI/4,PI)
                double kx = 0.7853981633974483, ky = 3.141592653589793;
                const int period_x = 8;
                const int period_y = 2;
            #endif

        #elif KX == 1 && KY == 34 || KX == 34 && KY == 1
            #if KX == 1
                #warning Compiling code for k=(PI,3PI/4)
                double kx = 3.141592653589793, ky = 2.356194490192345;
                const int period_x = 2;
                const int period_y = 8;
            #else
                #warning Compiling code for k=(3PI/4,PI)
                double kx = 2.356194490192345, ky = 3.141592653589793;
                const int period_x = 8;
                const int period_y = 2;
            #endif

        #else
            #error Cosine lookup table not yet implemented for given KX and KY
        #endif

            std::array<double,period_x*period_y> tab_val_cosine{};
            void init_cos_k() {
                for(int i = 0; i < period_x; ++i)
                    for(int j = 0; j < period_y; ++j)
                        tab_val_cosine.at(i*period_y+j) = std::cos(kx*i+ky*j);
            }

            inline double cos_k(const pos& p) {
                coord_t abs_mod_pos_x = abs(p[0]%period_x);
                coord_t abs_mod_pos_y = abs(p[1]%period_y);
                return tab_val_cosine[abs_mod_pos_x*period_y+abs_mod_pos_y];
            }

        inline double slow_cos_k(const pos& p) { return cos_k(p); }

    #endif

// if only one K is defined, throw an error as this is not yet supported
#elif defined KX && !defined KY || !defined KY && defined KY
    #ifdef KX
        #error Setting only KX is not supported atm
    #else
        #error Setting only KY is not supported atm
    #endif

// if both KX and KY are not defined we must set them via commandline argument or it is GS
#else
    #ifndef GS
        #warning Compiling code for arbitrary k=(KX,KY). Using Lookup table for cosines
        double kx=0, ky=0; // default k=(0,0)
        bool kxSet = false, kySet = false;
        std::vector<std::vector<double>> tab_value_cosine(tab_base, std::vector<double>(2*tab_base+1));
        #warning Compiling code for arbitrary k=(KX,KY). Using Lookup table for cosines

        // FIXME: for very large distances the narrowing conversion can have significant consequences? cos(narrowed arg) -> wrong sign
        // FIXME: Especially  relevant for very small sigma
        // FIXME: One should just avoid using this kind of lookup table and instead defined one like above

        inline double slow_cos_k(const pos& p) { return std::cos(kx*p[0] + ky*p[1]); }

        void init_cos_k() {
            for(int pos_x = 0; pos_x < tab_base; ++pos_x) {
                for (int pos_y = -tab_base; pos_y <= tab_base; ++pos_y) {
                    tab_value_cosine.at(pos_x).at(tab_base + pos_y) = slow_cos_k(pos{pos_x, pos_y});
                }
            }
        }

        inline double cos_k ( const pos& p ) {
            if ((p[0] > -tab_base && p[0] < tab_base) && (p[1] >= -tab_base && p[1] <= tab_base)) {
                if (p[0] < 0 && p[1] < 0)
                    //return tab_value_cosine.at(-p[0]).at(tab_base-p[1]);
                    return tab_value_cosine[-p[0]][tab_base - p[1]];
                else if (p[0] < 0 && p[1] >= 0)
                    //return tab_value_cosine.at(-p[0]).at(tab_base+p[1]);
                    return tab_value_cosine[-p[0]][tab_base + p[1]];

                return tab_value_cosine[p[0]][tab_base + p[1]];
                //return tab_value_cosine.at(p[0]).at(tab_base+p[1]);
            }

            return slow_cos_k(p);
        }
    #else
        #warning Compiling code for GS (ground-state energy)
        // dummy variables for GS
        bool kxSet, kySet = false;
        double kx, ky;
        void init_cos_k() { } // dummy function for GS
    #endif

#endif

//----------------------------------------------------------------------------------------------------------------------

#endif //MC_2D_SQUARE_COSINES_H
