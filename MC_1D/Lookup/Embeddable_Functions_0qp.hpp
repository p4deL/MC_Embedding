#if PCUTORDER == 1

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];



			return ret;
		}
	#endif

#endif


#if PCUTORDER == 2

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];

			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.25*n_pow(pow_s1s0, 2);

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];
			pos s2 = state[2];



			return ret;
		}
	#endif

#endif


#if PCUTORDER == 3

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];



			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];
			pos s2 = state[2];

			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.25*pow_s1s0*pow_s2s0*pow_s2s1;

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];



			return ret;
		}
	#endif

#endif


#if PCUTORDER == 4

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];

			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.0625*n_pow(pow_s1s0, 4);

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];
			pos s2 = state[2];

			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];

			double pow_s3s2 = fast_pow(s3, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.3125*pow_s1s0*pow_s2s0*pow_s3s1*pow_s3s2;

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];
			pos s4 = state[4];



			return ret;
		}
	#endif

#endif


#if PCUTORDER == 5

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];



			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];
			pos s2 = state[2];

			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.10416666666666667*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s2s1 + 0.10416666666666667*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s2s1 + 0.10416666666666667*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 3);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];

			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.5625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1;

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];
			pos s4 = state[4];

			double pow_s4s3 = fast_pow(s4, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.4375*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3;

			return ret;
		}
	#endif

	#if NSITES == 6
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s5 = state[0];
			pos s3 = state[1];
			pos s1 = state[2];
			pos s0 = state[3];
			pos s2 = state[4];
			pos s4 = state[5];



			return ret;
		}
	#endif

#endif


#if PCUTORDER == 6

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];

			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.03125*n_pow(pow_s1s0, 6);

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];
			pos s2 = state[2];

			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.09375*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2) + 0.09375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4);
			ret += 0.4375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 2);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];

			double pow_s3s2 = fast_pow(s3, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.03125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2);
			ret += -0.21875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2);
			ret += 0.109375*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s3s2 + 0.109375*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s3s2 + 0.109375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s3s2 + 0.109375*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 3);
			ret += 0.4375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1;

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];
			pos s4 = state[4];

			double pow_s4s3 = fast_pow(s4, s3);
			double pow_s4s0 = fast_pow(s4, s0);
			double pow_s3s2 = fast_pow(s3, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -1.125*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2;
			ret += -0.65625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3;

			return ret;
		}
	#endif

	#if NSITES == 6
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s5 = state[0];
			pos s3 = state[1];
			pos s1 = state[2];
			pos s0 = state[3];
			pos s2 = state[4];
			pos s4 = state[5];

			double pow_s5s4 = fast_pow(s5, s4);
			double pow_s5s3 = fast_pow(s5, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.65625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4;

			return ret;
		}
	#endif

	#if NSITES == 7
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s5 = state[0];
			pos s3 = state[1];
			pos s1 = state[2];
			pos s0 = state[3];
			pos s2 = state[4];
			pos s4 = state[5];
			pos s6 = state[6];



			return ret;
		}
	#endif

#endif


#if PCUTORDER == 7

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];



			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];
			pos s2 = state[2];

			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.07291666666666667*n_pow(pow_s1s0, 5)*pow_s2s0*pow_s2s1 + 0.14583333333333334*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 3)*pow_s2s1 - 0.07291666666666667*pow_s1s0*n_pow(pow_s2s0, 5)*pow_s2s1 + 0.14583333333333334*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s2s1, 3) + 0.14583333333333334*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s2s1, 3) - 0.07291666666666667*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 5);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];

			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.5625*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.5625*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.40625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 4)*pow_s2s1 + 0.0625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 3);
			ret += 1.96875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 + 1.96875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*n_pow(pow_s3s1, 2);

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];
			pos s4 = state[4];

			double pow_s4s3 = fast_pow(s4, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s4s1 = fast_pow(s4, s1);
			double pow_s4s0 = fast_pow(s4, s0);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.2578125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s4s0, 2)*pow_s2s1;
			ret += -0.78125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*n_pow(pow_s4s1, 2);
			ret += -1.09375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*n_pow(pow_s4s3, 2);
			ret += 0.13125*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3 + 0.13125*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s4s2*pow_s4s3 + 0.13125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s4s2*pow_s4s3 + 0.13125*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 3)*pow_s4s3 + 0.13125*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s4s3, 3);
			ret += 0.765625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3;
			ret += 0.0546875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s3s1*pow_s4s1;

			return ret;
		}
	#endif

	#if NSITES == 6
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s5 = state[0];
			pos s3 = state[1];
			pos s1 = state[2];
			pos s0 = state[3];
			pos s2 = state[4];
			pos s4 = state[5];

			double pow_s5s4 = fast_pow(s5, s4);
			double pow_s5s3 = fast_pow(s5, s3);
			double pow_s5s0 = fast_pow(s5, s0);
			double pow_s4s3 = fast_pow(s4, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s4s0 = fast_pow(s4, s0);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -2.1875*pow_s1s0*pow_s2s0*n_pow(pow_s5s0, 2)*pow_s3s1*pow_s4s2*pow_s4s3;
			ret += -2.6875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s5s3*pow_s5s4;

			return ret;
		}
	#endif

	#if NSITES == 7
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s5 = state[0];
			pos s3 = state[1];
			pos s1 = state[2];
			pos s0 = state[3];
			pos s2 = state[4];
			pos s4 = state[5];
			pos s6 = state[6];

			double pow_s6s5 = fast_pow(s6, s5);
			double pow_s6s4 = fast_pow(s6, s4);
			double pow_s5s3 = fast_pow(s5, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -1.03125*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s6s4*pow_s6s5;

			return ret;
		}
	#endif

	#if NSITES == 8
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s7 = state[0];
			pos s5 = state[1];
			pos s3 = state[2];
			pos s1 = state[3];
			pos s0 = state[4];
			pos s2 = state[5];
			pos s4 = state[6];
			pos s6 = state[7];



			return ret;
		}
	#endif

#endif


#if PCUTORDER == 8

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];

			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.01953125*n_pow(pow_s1s0, 8);

			return ret;
		}
	#endif

	#if NSITES == 3
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];
			pos s2 = state[2];

			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.078125*n_pow(pow_s1s0, 6)*n_pow(pow_s2s0, 2) - 0.0078125*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 4) - 0.078125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 6);
			ret += -0.328125*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 2) - 0.328125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4)*n_pow(pow_s2s1, 2) - 0.328125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 4);

			return ret;
		}
	#endif

	#if NSITES == 4
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];

			double pow_s3s2 = fast_pow(s3, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.0546875*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2) + 0.0546875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4)*n_pow(pow_s3s0, 2) + 0.0546875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 4);
			ret += 0.28125*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2) + 0.140625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4)*n_pow(pow_s3s1, 2) + 0.140625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 4);
			ret += 2.4609375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2);
			ret += -0.0703125*n_pow(pow_s1s0, 5)*pow_s2s0*pow_s3s1*pow_s3s2 + 0.1875*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s3s2 - 0.0703125*pow_s1s0*n_pow(pow_s2s0, 5)*pow_s3s1*pow_s3s2 + 0.1875*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s3s2 - 0.0703125*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s1, 3)*pow_s3s2 - 0.0703125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 5)*pow_s3s2 + 1.16015625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*n_pow(pow_s3s2, 2) - 0.0703125*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 3) + 0.1875*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*n_pow(pow_s3s2, 3) + 0.1875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*n_pow(pow_s3s2, 3) - 0.0703125*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 5);
			ret += -0.4921875*n_pow(pow_s1s0, 4)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1 + 1.4765625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*pow_s3s0*pow_s2s1*pow_s3s1 + 1.4765625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1*pow_s3s1 + 1.4765625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 3)*pow_s3s1 + 1.4765625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 3);
			ret += 1.3125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2)*pow_s3s1*pow_s3s2 + 1.3125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2)*pow_s3s2 + 1.3125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*n_pow(pow_s3s2, 2);

			return ret;
		}
	#endif

	#if NSITES == 5
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s3 = state[0];
			pos s1 = state[1];
			pos s0 = state[2];
			pos s2 = state[3];
			pos s4 = state[4];

			double pow_s4s3 = fast_pow(s4, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s4s1 = fast_pow(s4, s1);
			double pow_s4s0 = fast_pow(s4, s0);
			double pow_s3s2 = fast_pow(s3, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.287109375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*n_pow(pow_s4s1, 2);
			ret += -0.515625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*n_pow(pow_s4s2, 2);
			ret += 0.875*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2 + 0.875*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2 + 0.78125*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 4)*pow_s3s1*pow_s3s2 + 0.15625*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*n_pow(pow_s3s1, 3)*pow_s3s2 + 0.15625*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*n_pow(pow_s3s2, 3);
			ret += 2.25390625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*n_pow(pow_s4s0, 2)*pow_s2s1*pow_s3s1;
			ret += -0.79296875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*n_pow(pow_s4s2, 2);
			ret += 0.59375*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3 + 0.59375*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3 + 0.59375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s4s0*pow_s2s1*pow_s4s3 + 0.59375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s4s0, 3)*pow_s2s1*pow_s4s3 + 0.03125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*n_pow(pow_s2s1, 3)*pow_s4s3 + 0.03125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*n_pow(pow_s4s3, 3);
			ret += 6.1875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s4s1*pow_s4s3;
			ret += 0.9147135416666666*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s4s0*n_pow(pow_s3s1, 2)*pow_s3s2*pow_s4s3 + 0.9147135416666666*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s4s0*pow_s3s1*n_pow(pow_s3s2, 2)*pow_s4s3 + 0.9147135416666666*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2*n_pow(pow_s4s3, 2);
			ret += 11.21484375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*n_pow(pow_s2s1, 2)*pow_s3s1*pow_s4s2;

			return ret;
		}
	#endif

	#if NSITES == 6
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s5 = state[0];
			pos s3 = state[1];
			pos s1 = state[2];
			pos s0 = state[3];
			pos s2 = state[4];
			pos s4 = state[5];

			double pow_s5s4 = fast_pow(s5, s4);
			double pow_s5s3 = fast_pow(s5, s3);
			double pow_s5s1 = fast_pow(s5, s1);
			double pow_s5s0 = fast_pow(s5, s0);
			double pow_s4s3 = fast_pow(s4, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s4s1 = fast_pow(s4, s1);
			double pow_s4s0 = fast_pow(s4, s0);
			double pow_s3s2 = fast_pow(s3, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.591796875*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*n_pow(pow_s5s0, 2)*pow_s3s1*pow_s3s2;
			ret += -1.46875*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*n_pow(pow_s5s1, 2)*pow_s3s2;
			ret += -0.734375*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2*n_pow(pow_s5s3, 2);
			ret += -2.34375*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2*n_pow(pow_s5s4, 2);
			ret += 0.171875*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4 + 0.171875*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4 + 0.171875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s4s2*pow_s5s3*pow_s5s4 + 0.171875*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 3)*pow_s5s3*pow_s5s4 + 0.171875*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s5s3, 3)*pow_s5s4 + 0.171875*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*n_pow(pow_s5s4, 3);
			ret += -0.69140625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*n_pow(pow_s5s0, 2)*pow_s2s1*pow_s4s3;
			ret += -3.9375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*n_pow(pow_s5s1, 2)*pow_s4s3;
			ret += 0.41015625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s5s3*pow_s5s4;
			ret += -1.390625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s4s3*pow_s5s3*pow_s5s4;
			ret += -0.14453125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s4s0*pow_s3s1*pow_s5s1*pow_s3s2*pow_s5s4;
			ret += -1.296875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s3s1*pow_s5s1*pow_s5s4;
			ret += -0.162109375*pow_s1s0*pow_s2s0*pow_s4s0*pow_s5s0*pow_s3s1*pow_s3s2*pow_s4s3*pow_s5s3;

			return ret;
		}
	#endif

	#if NSITES == 7
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s5 = state[0];
			pos s3 = state[1];
			pos s1 = state[2];
			pos s0 = state[3];
			pos s2 = state[4];
			pos s4 = state[5];
			pos s6 = state[6];

			double pow_s6s5 = fast_pow(s6, s5);
			double pow_s6s4 = fast_pow(s6, s4);
			double pow_s6s0 = fast_pow(s6, s0);
			double pow_s5s4 = fast_pow(s5, s4);
			double pow_s5s3 = fast_pow(s5, s3);
			double pow_s5s0 = fast_pow(s5, s0);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s4s0 = fast_pow(s4, s0);
			double pow_s3s2 = fast_pow(s3, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -4.21875*pow_s1s0*pow_s2s0*n_pow(pow_s6s0, 2)*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4;
			ret += -2.796875*pow_s1s0*pow_s2s0*pow_s4s0*pow_s5s0*pow_s3s1*pow_s3s2*pow_s6s4*pow_s6s5;
			ret += -5.3125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s5s3*pow_s6s4*pow_s6s5;

			return ret;
		}
	#endif

	#if NSITES == 8
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s7 = state[0];
			pos s5 = state[1];
			pos s3 = state[2];
			pos s1 = state[3];
			pos s0 = state[4];
			pos s2 = state[5];
			pos s4 = state[6];
			pos s6 = state[7];

			double pow_s7s6 = fast_pow(s7, s6);
			double pow_s7s5 = fast_pow(s7, s5);
			double pow_s6s4 = fast_pow(s6, s4);
			double pow_s5s3 = fast_pow(s5, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += -1.67578125*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s6s4*pow_s7s5*pow_s7s6;

			return ret;
		}
	#endif

	#if NSITES == 9
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s7 = state[0];
			pos s5 = state[1];
			pos s3 = state[2];
			pos s1 = state[3];
			pos s0 = state[4];
			pos s2 = state[5];
			pos s4 = state[6];
			pos s6 = state[7];
			pos s8 = state[8];



			return ret;
		}
	#endif

#endif


