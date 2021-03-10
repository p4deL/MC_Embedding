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
			ret += -0.25*n_pow(fast_pow(s1, s0), 2);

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
			ret += 0.0625*n_pow(fast_pow(s1, s0), 4);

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
			ret += -0.125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);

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
			ret += 0.20833333333333334*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.10416666666666667*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0);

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
			ret += -0.5625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);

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
			ret += -0.03125*n_pow(fast_pow(s1, s0), 6);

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
			ret += 0.1875*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2);
			ret += 0.4375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2);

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
			ret += -0.03125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += -0.21875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += 0.21875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.21875*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += 0.4375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);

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
			ret += -1.125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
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
			ret += -0.14583333333333334*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.07291666666666667*n_pow(fast_pow(s2, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.2916666666666667*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.14583333333333334*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0);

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
			ret += 0.0625*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.40625*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 3.9375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);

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
			ret += -0.2578125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.78125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -1.09375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.2625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.2625*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.13125*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += 0.765625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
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
			ret += -2.1875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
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


#if PCUTORDER == 8

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += 0.01953125*n_pow(fast_pow(s1, s0), 8);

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
			ret += -0.15625*n_pow(fast_pow(s1, s0), 6)*n_pow(fast_pow(s2, s0), 2) - 0.0078125*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 4);
			ret += -0.65625*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2) - 0.328125*n_pow(fast_pow(s2, s1), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);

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
			ret += 0.109375*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2) + 0.0546875*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);
			ret += 0.5625*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += 2.4609375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2);
			ret += -0.140625*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0703125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s3, s2) - 0.0703125*n_pow(fast_pow(s3, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.0703125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s2), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.0703125*n_pow(fast_pow(s3, s2), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s2), 3)*fast_pow(s1, s0)*fast_pow(s3, s1) + 1.16015625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s3, s2), 2);
			ret += -0.4921875*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 2.953125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 2.953125*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += 2.625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 1.3125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);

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
			ret += -0.287109375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2);
			ret += -0.515625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2);
			ret += 0.3125*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) + 0.78125*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 1.75*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 2.25390625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.79296875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += 0.0625*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 1.1875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 1.1875*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 6.1875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 1.8294270833333333*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.9147135416666666*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 11.21484375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);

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
			ret += -0.591796875*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2);
			ret += -1.46875*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += -2.34375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += -0.734375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 0.34375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.34375*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.34375*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4);
			ret += -0.69140625*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += -3.9375*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 0.41015625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -1.390625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.14453125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3);
			ret += -1.296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4);
			ret += -0.162109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += -4.21875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -5.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -2.796875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4);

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
			ret += -1.67578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);

			return ret;
		}
	#endif

	#if NSITES == 9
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
			coord_t s8 = state[8];

			return ret;
		}
	#endif

#endif


#if PCUTORDER == 9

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
			ret += -1.4453125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 3) - 0.3984375*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.3984375*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0) - 0.3984375*n_pow(fast_pow(s2, s1), 5)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0) + 0.1171875*n_pow(fast_pow(s1, s0), 7)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.05859375*n_pow(fast_pow(s2, s1), 7)*fast_pow(s1, s0)*fast_pow(s2, s0);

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
			ret += -1.2109375*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.33203125*n_pow(fast_pow(s3, s0), 6)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.09765625*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.00390625*n_pow(fast_pow(s2, s1), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.2734375*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.7421875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 3.046875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0);
			ret += -2.7734375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s3, s1) - 2.40234375*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 2.40234375*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 5.1953125*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 5.1953125*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += 2.98828125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 2.98828125*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);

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
			ret += -0.08642578125*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.78515625*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.2421875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.46875*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) + 0.9609375*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.7333984375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.09765625*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.66796875*n_pow(fast_pow(s4, s3), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.484375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.3359375*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.1546875*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.07734375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.07734375*n_pow(fast_pow(s3, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.1546875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.07734375*n_pow(fast_pow(s4, s2), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.1546875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s3), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.07734375*n_pow(fast_pow(s4, s3), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.515625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.515625*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.2578125*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1);
			ret += 15.97265625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += 1.90625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 8.3017578125*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += 5.5546875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3);
			ret += -1.3876953125*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.80859375*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 10.005859375*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 11.53125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 15.11328125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.18798828125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) + 3.9697265625*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) + 3.9697265625*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) + 3.9697265625*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s1);
			ret += 18.2705078125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += 25.7666015625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 26.5537109375*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);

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
			ret += -0.0234375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -1.0986328125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -1.5029296875*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.31640625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -3.7890625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.78955078125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -2.70703125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.6328125*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.31640625*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2) + 2.78125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 1.46484375*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 6.037109375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3);
			ret += -0.00390625*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.5078125*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) + 3.625*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 4.421875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -2.7333984375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -2.720703125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 10.0625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 7.9267578125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 1.6435546875*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -3.24658203125*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += 4.474609375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4);
			ret += 33.095703125*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += -2.5908203125*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3);
			ret += 14.478515625*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 9.6474609375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2);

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
			ret += -1.27001953125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5);
			ret += -2.80859375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s4);
			ret += -4.78515625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += -2.80859375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 0.47879464285714285*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.47879464285714285*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.47879464285714285*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.23939732142857142*n_pow(fast_pow(s6, s5), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4);
			ret += -3.1435546875*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += -8.5078125*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += -7.4296875*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -3.71484375*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.5673828125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -6.03515625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -2.6396484375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += -4.46142578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.6064453125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += -5.02734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += -5.5107421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s3)*fast_pow(s6, s4);
			ret += -2.1484375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);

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
			ret += -8.12109375*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += -10.37109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += -11.19140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s6);

			return ret;
		}
	#endif

	#if NSITES == 9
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
			coord_t s8 = state[8];
			ret += -2.79296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s6)*fast_pow(s8, s7);

			return ret;
		}
	#endif

	#if NSITES == 10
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
			coord_t s8 = state[8];
			coord_t s9 = state[9];

			return ret;
		}
	#endif

#endif


