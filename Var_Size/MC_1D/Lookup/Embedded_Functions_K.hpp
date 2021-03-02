template<int n>
double f ( const State &state)
{
    return 0.;
}

#if PCUTORDER == 1

	template<>
    double f<2> ( const State &state )
    {

        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        ret += (-1.0*fast_pow(s1, s0))*cos_k(s1-s0);

        return ret;
    }


#endif


#if PCUTORDER == 2

	template<>
    double f<2> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        ret += 0.5*pow(fast_pow(s1, s0), 2);

        return ret;
    }

	template<>
    double f<3> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        ret += (-0.5*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);

        return ret;
    }

#endif


#if PCUTORDER == 3

	template<>
    double f<2> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];

        return ret;
    }

	template<>
    double f<3> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        ret += (0.5*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
        ret += 1.0*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);

        return ret;
    }

	template<>
    double f<4> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        coord_t s3 = state[3];
        ret += (-0.5*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1))*cos_k(s3-s2);

        return ret;
    }

#endif


#if PCUTORDER == 4

	template<>
    double f<2> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        ret += -0.125*pow(fast_pow(s1, s0), 4);

        return ret;
    }

	template<>
    double f<3> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        ret += 0.25*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);
        ret += (0.125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0))*cos_k(s2-s1);
        ret += (-0.25*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);

        return ret;
    }

	template<>
    double f<4> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        coord_t s3 = state[3];
        ret += (-0.25*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
        ret += (0.375*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
        ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
        ret += 1.875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);

        return ret;
    }

	template<>
    double f<5> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        coord_t s3 = state[3];
        coord_t s4 = state[4];
        ret += (-0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);

        return ret;
    }

#endif


#if PCUTORDER == 5

	template<>
    double f<2> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];

        return ret;
    }

	template<>
    double f<3> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        ret += (-0.25*pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0) - 0.0625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2))*cos_k(s1-s0);
        ret += -0.5625*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.6875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1);
        ret += (-0.3125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);

        return ret;
    }

	template<>
    double f<4> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        coord_t s3 = state[3];
        ret += (0.6875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
        ret += (0.5625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
        ret += (0.0625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.25*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
        ret += 0.0625*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
        ret += 1.6875*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
        ret += (0.75*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
        ret += 0.5*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
        ret += (-0.5625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
        ret += (-1.125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);

        return ret;
    }

	template<>
    double f<5> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        coord_t s3 = state[3];
        coord_t s4 = state[4];
        ret += (-0.5625*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
        ret += (0.3125*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
        ret += (-0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
        ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
        ret += (2.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
        ret += 3.5*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);

        return ret;
    }

	template<>
    double f<6> ( const State &state )
    {
        double ret = 0;
        coord_t s0 = state[0];
        coord_t s1 = state[1];
        coord_t s2 = state[2];
        coord_t s3 = state[3];
        coord_t s4 = state[4];
        coord_t s5 = state[5];
        ret += (-0.875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s4);

        return ret;
    }

#endif

