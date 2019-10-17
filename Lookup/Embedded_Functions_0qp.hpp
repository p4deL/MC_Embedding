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
			ret += -0.25*pow(fast_pow(s1, s0), 2);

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
			ret += -0.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);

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
			ret += 0.0625*pow(fast_pow(s1, s0), 4);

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
			ret += -0.125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);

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
			ret += -0.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);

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
			ret += 0.10416666666666667*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.10416666666666667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.10416666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3);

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
			ret += -0.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);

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
			ret += -0.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);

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
			ret += -0.03125*pow(fast_pow(s1, s0), 6);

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
			ret += 0.09375*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2) + 0.09375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4);
			ret += 0.4375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2);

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
			ret += -0.03125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2);
			ret += -0.21875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += 0.109375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.109375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.109375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) + 0.109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3);
			ret += 0.4375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);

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
			ret += -1.125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += -0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);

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
			ret += -0.65625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += -0.07291666666666667*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.14583333333333334*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.07291666666666667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s2, s1) + 0.14583333333333334*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3) + 0.14583333333333334*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3) - 0.07291666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 5);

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
			ret += 0.5625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 0.5625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 0.40625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1) + 0.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3);
			ret += 1.96875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1) + 1.96875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2);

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
			ret += -0.2578125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1);
			ret += -0.78125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2);
			ret += -1.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2);
			ret += 0.13125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.13125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.13125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.13125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3) + 0.13125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3);
			ret += 0.765625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 0.0546875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);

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
			ret += -2.1875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += -2.6875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += -1.03125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);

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


