#if PCUTORDER == 1

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];

			return ret;
		}
	#endif

#endif


#if PCUTORDER == 2

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += -0.25*pow(fast_pow(s1, s0), 2) + 0.25*pow(fast_pow(s1, s0), 2)*cos(b);

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];

			return ret;
		}
	#endif

#endif


#if PCUTORDER == 3

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			ret += -0.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*cos(b) + 0.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*pow(cos(b), 2) - 0.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*pow(cos(b), 3);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];

			return ret;
		}
	#endif

#endif


#if PCUTORDER == 4

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += 0.0625*pow(fast_pow(s1, s0), 4) - 0.0625*pow(fast_pow(s1, s0), 4)*cos(b);

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			ret += -0.125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2) - 0.25*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*cos(b) + 0.375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(cos(b), 2);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			ret += -0.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*cos(b) + 0.125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 2) + 0.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 3) - 0.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 4);

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];

			return ret;
		}
	#endif

#endif


#if PCUTORDER == 5

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			ret += 0.10416666666666667*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.10416666666666667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.10416666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3) - 0.3958333333333333*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1)*cos(b) - 0.3958333333333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1)*cos(b) - 0.3958333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3)*cos(b) + 0.3958333333333333*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1)*pow(cos(b), 2) + 0.3958333333333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1)*pow(cos(b), 2) + 0.3958333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 2) - 0.10416666666666667*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1)*pow(cos(b), 3) - 0.10416666666666667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1)*pow(cos(b), 3) - 0.10416666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 3);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			ret += -0.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*cos(b) + 1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 2) + 1.875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 3) - 1.6875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 4);

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			ret += -0.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*cos(b) + 0.125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 2) + 0.125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 3) + 0.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 4) - 0.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 5);

			return ret;
		}
	#endif

	#if NSITES == 6
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			coord_t s5 = state[5];

			return ret;
		}
	#endif

#endif


#if PCUTORDER == 6

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += -0.03125*pow(fast_pow(s1, s0), 6) + 0.03125*pow(fast_pow(s1, s0), 6)*cos(b);

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			ret += 0.09375*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2) + 0.09375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4) - 0.25*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*cos(b) - 0.25*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4)*cos(b) + 0.15625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*pow(cos(b), 2) + 0.15625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4)*pow(cos(b), 2);
			ret += 0.4375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2) - 0.9375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*cos(b) + 0.0625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(cos(b), 2) + 0.4375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(cos(b), 3);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			ret += -0.03125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2) - 0.15625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*cos(b) - 0.09375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(cos(b), 2) + 0.28125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(cos(b), 3);
			ret += -0.21875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2) - 0.59375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*cos(b) - 0.15625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(cos(b), 2) + 0.96875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(cos(b), 3);
			ret += 0.109375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.109375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.109375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) + 0.109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3) - 0.625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*cos(b) - 0.625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2)*cos(b) - 0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2)*cos(b) - 0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3)*cos(b) + 0.46875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 2) + 0.46875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 2) + 0.46875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2)*pow(cos(b), 2) + 0.46875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3)*pow(cos(b), 2) + 0.375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 3) + 0.375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 3) + 0.375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2)*pow(cos(b), 3) + 0.375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3)*pow(cos(b), 3) - 0.328125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 4) - 0.328125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2)*pow(cos(b), 4) - 0.328125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2)*pow(cos(b), 4) - 0.328125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3)*pow(cos(b), 4);
			ret += 0.4375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 3.5625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*cos(b) + 0.875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*pow(cos(b), 2) + 4.375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*pow(cos(b), 3) - 0.3125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*pow(cos(b), 4) - 1.8125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*pow(cos(b), 5);

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			ret += -1.125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2) - 1.5*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2)*cos(b) + 2.125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2)*pow(cos(b), 2) + 0.875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2)*pow(cos(b), 3) + 3.*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2)*pow(cos(b), 4) - 3.375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2)*pow(cos(b), 5);
			ret += -0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*cos(b) + 0.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*pow(cos(b), 2) + 2.125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*pow(cos(b), 3) + 0.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*pow(cos(b), 4) - 0.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*pow(cos(b), 5) - 0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*pow(cos(b), 6);

			return ret;
		}
	#endif

	#if NSITES == 6
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			coord_t s5 = state[5];
			ret += -0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4)*cos(b) + 0.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 2) + 0.125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 3) + 0.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 4) + 0.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 5) - 0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 6);

			return ret;
		}
	#endif

	#if NSITES == 7
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			coord_t s5 = state[5];
			coord_t s6 = state[6];

			return ret;
		}
	#endif

#endif


#if PCUTORDER == 7

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			ret += -0.07291666666666667*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.14583333333333334*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.07291666666666667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s2, s1) + 0.14583333333333334*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3) + 0.14583333333333334*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3) - 0.07291666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 5) + 0.010416666666666666*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1)*cos(b) + 0.1875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1)*cos(b) + 0.010416666666666666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s2, s1)*cos(b) + 0.1875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3)*cos(b) + 0.1875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3)*cos(b) + 0.010416666666666666*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 5)*cos(b) + 0.28125*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1)*pow(cos(b), 2) - 1.1458333333333333*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1)*pow(cos(b), 2) + 0.28125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s2, s1)*pow(cos(b), 2) - 1.1458333333333333*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 2) - 1.1458333333333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 2) + 0.28125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 5)*pow(cos(b), 2) - 0.21875*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1)*pow(cos(b), 3) + 0.8125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1)*pow(cos(b), 3) - 0.21875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s2, s1)*pow(cos(b), 3) + 0.8125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 3) + 0.8125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 3) - 0.21875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 5)*pow(cos(b), 3);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			ret += 0.5625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 0.5625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 0.40625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1) + 0.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3) - 1.125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*cos(b) - 1.125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*cos(b) - 2.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1)*cos(b) - 1.75*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3)*cos(b) - 3.25*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 2) - 3.25*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 2) + 1.75*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1)*pow(cos(b), 2) - 3.375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 2) + 5.125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 3) + 5.125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 3) + 1.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1)*pow(cos(b), 3) + 10.5*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 3) - 1.3125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 4) - 1.3125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 4) - 1.40625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1)*pow(cos(b), 4) - 5.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3)*pow(cos(b), 4);
			ret += 1.96875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1) + 1.96875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2) - 5.90625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1)*cos(b) - 5.90625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2)*cos(b) - 2.5625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1)*pow(cos(b), 2) - 2.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2)*pow(cos(b), 2) + 6.4375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1)*pow(cos(b), 3) + 6.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2)*pow(cos(b), 3) + 5.59375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1)*pow(cos(b), 4) + 5.59375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2)*pow(cos(b), 4) - 5.53125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1)*pow(cos(b), 5) - 5.53125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2)*pow(cos(b), 5);

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			ret += -0.2578125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1) - 1.0078125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1)*cos(b) - 1.609375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 2) + 2.390625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 3) + 4.3671875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 4) - 3.8828125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1)*pow(cos(b), 5);
			ret += -0.78125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2) - 2.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2)*cos(b) - 1.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2)*pow(cos(b), 2) + 3.6875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2)*pow(cos(b), 3) + 7.34375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2)*pow(cos(b), 4) - 7.03125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2)*pow(cos(b), 5);
			ret += -1.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2) - 1.96875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2)*cos(b) - 1.1875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2)*pow(cos(b), 2) + 3.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2)*pow(cos(b), 3) + 4.78125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2)*pow(cos(b), 4) - 3.84375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2)*pow(cos(b), 5);
			ret += 0.13125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.13125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.13125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.13125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3) + 0.13125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3) - 1.00625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*cos(b) - 1.00625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*cos(b) - 1.00625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3)*cos(b) - 1.00625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3)*cos(b) - 1.00625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3)*cos(b) + 0.6375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 2) + 0.6375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 2) + 0.6375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 2) + 0.6375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3)*pow(cos(b), 2) + 0.6375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3)*pow(cos(b), 2) + 0.4125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 3) + 0.4125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 3) + 0.4125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 3) + 0.4125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3)*pow(cos(b), 3) + 0.4125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3)*pow(cos(b), 3) + 0.48125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 4) + 0.48125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 4) + 0.48125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 4) + 0.48125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3)*pow(cos(b), 4) + 0.48125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3)*pow(cos(b), 4) - 0.65625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 5) - 0.65625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 5) - 0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3)*pow(cos(b), 5) - 0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3)*pow(cos(b), 5) - 0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3)*pow(cos(b), 5);
			ret += 0.765625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 12.625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*cos(b) + 2.640625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*pow(cos(b), 2) + 9.625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*pow(cos(b), 3) + 8.046875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*pow(cos(b), 4) - 1.*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*pow(cos(b), 5) - 7.453125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*pow(cos(b), 6);
			ret += 0.0546875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 3.9296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*cos(b) - 0.5390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*pow(cos(b), 2) + 4.4140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*pow(cos(b), 3) + 4.4140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*pow(cos(b), 4) - 0.5390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*pow(cos(b), 5) - 3.9296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*pow(cos(b), 6) + 0.0546875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*pow(cos(b), 7);

			return ret;
		}
	#endif

	#if NSITES == 6
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			coord_t s5 = state[5];
			ret += -2.1875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 2.75*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4)*cos(b) + 3.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4)*pow(cos(b), 2) + 1.5*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4)*pow(cos(b), 3) + 1.1875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4)*pow(cos(b), 4) + 5.25*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4)*pow(cos(b), 5) - 6.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4)*pow(cos(b), 6);
			ret += -2.6875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 1.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*cos(b) + 0.8125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 2) + 3.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 3) + 3.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 4) + 0.8125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 5) - 1.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 6) - 2.6875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*pow(cos(b), 7);

			return ret;
		}
	#endif

	#if NSITES == 7
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			coord_t s5 = state[5];
			coord_t s6 = state[6];
			ret += -1.03125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5)*cos(b) + 0.21875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5)*pow(cos(b), 2) + 0.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5)*pow(cos(b), 3) + 0.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5)*pow(cos(b), 4) + 0.21875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5)*pow(cos(b), 5) + 0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5)*pow(cos(b), 6) - 1.03125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5)*pow(cos(b), 7);

			return ret;
		}
	#endif

	#if NSITES == 8
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			coord_t s2 = state[2];
			coord_t s3 = state[3];
			coord_t s4 = state[4];
			coord_t s5 = state[5];
			coord_t s6 = state[6];
			coord_t s7 = state[7];

			return ret;
		}
	#endif

#endif


