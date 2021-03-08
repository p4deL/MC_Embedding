#if PCUTORDER == 1

    double f ( const State &state, const unsigned int n_sites)
    {

        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        ret += (-1.0*fast_pow(s1, s0))*cos_k(s1-s0);

        return ret;
    }

#endif


#if PCUTORDER == 2

    double f ( const State &state, const unsigned int n_sites)
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];

        switch(n_sites) {
            case 2: {
                ret += 0.25*pow(fast_pow(s1, s0), 2);
                break;
            }
            case 3: {
                coord_t s2 = state[2];
                ret += (-0.5*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
                break;
            }
        }

        return ret;
    }

#endif


#if PCUTORDER == 3

    double f ( const State &state, const unsigned int n_sites )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];

        switch(n_sites) {
            case 2: {

            }
            case 3: {
                coord_t s2 = state[2];
                ret += (0.5*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
								ret += 0.16666666666666666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
                break;
            }
            case 4: {
                coord_t s2 = state[2];
                coord_t s3 = state[3];
                ret += (-0.5*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
                break;
            }
        }

        return ret;
    }

#endif


#if PCUTORDER == 4

    double f ( const State &state, const unsigned int n_sites )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];

        switch(n_sites) {
            case 2: {
                ret += -0.0625*pow(fast_pow(s1, s0), 4);
                break;
            }
            case 3: {
                coord_t s2 = state[2];
                ret += 0.125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);
								ret += (0.125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0))*cos_k(s2-s1);
								ret += (-0.08333333333333333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);

                break;
            }
            case 4: {
                coord_t s2 = state[2];
                coord_t s3 = state[3];
                ret += (-0.08333333333333333*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
								ret += (0.375*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
								ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
								ret += 0.234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
                break;
            }
            case 5: {
                coord_t s2 = state[2];
                coord_t s3 = state[3];
                coord_t s4 = state[4];
                ret += (-0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);
                break;
            }
        }

        return ret;
    }

#endif


#if PCUTORDER == 5

    double f ( const State &state, const unsigned int n_sites )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];

        switch(n_sites) {
            case 2: {
                break;
            }
            case 3: {
                coord_t s2 = state[2];
                ret += (-0.25*pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0) - 0.0625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2))*cos_k(s1-s0);
								ret += -0.09375*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.11458333333333333*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1);
								ret += (-0.10416666666666667*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
                break;
            }
            case 4: {
                coord_t s2 = state[2];
                coord_t s3 = state[3];
                ret += (0.22916666666666666*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
								ret += (0.5625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
								ret += (0.0625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.25*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
								ret += 0.03125*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
								ret += 0.84375*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
								ret += (0.75*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
								ret += 0.25*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
								ret += (-0.140625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
								ret += (-0.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
                break;
            }
            case 5: {
                coord_t s2 = state[2];
                coord_t s3 = state[3];
                coord_t s4 = state[4];
                ret += (-0.5625*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
								ret += (0.3125*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
								ret += (-0.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
								ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
								ret += (2.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
								ret += 0.35*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
                break;
            }
            case 6: {
                coord_t s2 = state[2];
                coord_t s3 = state[3];
                coord_t s4 = state[4];
                coord_t s5 = state[5];
                ret += (-0.875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
                break;
            }
        }

        return ret;
    }

#endif

