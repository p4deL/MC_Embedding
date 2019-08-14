// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 2

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];

			ret += -0.25*pow(fast_pow(s1,s0), 2);

			return ret;
		}
	#endif

#endif

// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 3

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];


			return ret;
		}
	#endif
	#if NSITES == 3
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];

			ret += -0.25*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s2,s1);

			return ret;
		}
	#endif

#endif

// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 4

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];

			ret += 0.0625*pow(fast_pow(s1,s0), 4);

			return ret;
		}
	#endif
	#if NSITES == 3
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];

			ret += -0.125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2);

			return ret;
		}
	#endif
	#if NSITES == 4
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];

			ret += -0.3125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s3,s2);

			return ret;
		}
	#endif

#endif

// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 5

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];


			return ret;
		}
	#endif
	#if NSITES == 3
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];

			ret += 0.20833333333333331483*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s2,s1);
			ret += 0.10416666666666665741*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s2,s1), 3);

			return ret;
		}
	#endif
	#if NSITES == 4
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];

			ret += -0.5625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s3,s2);

			return ret;
		}
	#endif
	#if NSITES == 5
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];

			ret += -0.4375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s4,s3);

			return ret;
		}
	#endif

#endif

// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 6

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];

			ret += -0.03125*pow(fast_pow(s1,s0), 6);

			return ret;
		}
	#endif
	#if NSITES == 3
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];

			ret += 0.1875*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2);
			ret += 0.4375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s2,s1), 2);

			return ret;
		}
	#endif
	#if NSITES == 4
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];

			ret += -0.21875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2);
			ret += 0.21875*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s3,s2);
			ret += 0.21875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s3,s2);
			ret += -0.03125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2);
			ret += 0.4375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1);

			return ret;
		}
	#endif
	#if NSITES == 5
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];

			ret += -1.125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += -0.65625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s4,s3);

			return ret;
		}
	#endif
	#if NSITES == 6
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];

			ret += -0.65625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);

			return ret;
		}
	#endif

#endif

// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 7

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];


			return ret;
		}
	#endif
	#if NSITES == 3
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];

			ret += -0.072916666666666657415*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s2,s1), 5);
			ret += -0.14583333333333331483*pow(fast_pow(s1,s0), 5)*fast_pow(s2,s0)*fast_pow(s2,s1);
			ret += 0.29166666666666662966*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*pow(fast_pow(s2,s1), 3);
			ret += 0.14583333333333331483*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*fast_pow(s2,s1);

			return ret;
		}
	#endif
	#if NSITES == 4
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];

			ret += 1.125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s3,s1);
			ret += 0.40625*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s3,s2);
			ret += 0.0625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s3,s2), 3);
			ret += 3.9375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s2);

			return ret;
		}
	#endif
	#if NSITES == 5
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];

			ret += 0.26249999999999995559*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 0.26249999999999995559*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 0.1312499999999999778*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s4,s3), 3);
			ret += -1.09375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s3,s2);
			ret += -0.78125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s3,s2)*pow(fast_pow(s4,s2), 2);
			ret += 0.765625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s4,s3);
			ret += -0.2578125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s4,s3);
			ret += 0.0546875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s1);

			return ret;
		}
	#endif
	#if NSITES == 6
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];

			ret += -2.1875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -2.6875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s5,s4);

			return ret;
		}
	#endif
	#if NSITES == 7
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];

			ret += -1.03125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);

			return ret;
		}
	#endif

#endif

// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 8

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];

			ret += 0.01953125*pow(fast_pow(s1,s0), 8);

			return ret;
		}
	#endif
	#if NSITES == 3
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];

			ret += -0.15625*pow(fast_pow(s1,s0), 6)*pow(fast_pow(s2,s0), 2);
			ret += -0.0078125*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 4);
			ret += -0.328125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s2,s1), 4);
			ret += -0.65625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s2,s1), 2);

			return ret;
		}
	#endif
	#if NSITES == 4
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];

			ret += 0.140625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 4);
			ret += 0.28125*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2);
			ret += 0.140625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s2), 2);
			ret += -0.140625*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 5)*fast_pow(s3,s2);
			ret += -0.140625*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*pow(fast_pow(s3,s2), 3);
			ret += 0.375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s3,s2);
			ret += 0.1875*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*pow(fast_pow(s3,s2), 3);
			ret += 1.16015625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2)*pow(fast_pow(s3,s2), 2);
			ret += -0.140625*pow(fast_pow(s1,s0), 5)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s3,s2);
			ret += 0.1875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s1)*fast_pow(s3,s2);
			ret += 0.1640625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2);
			ret += 2.4609375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s2,s1), 2);
			ret += 2.953125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s3,s1);
			ret += 2.953125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s2);
			ret += -0.4921875*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1);
			ret += 3.9375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s3,s2), 2);

			return ret;
		}
	#endif
	#if NSITES == 5
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];

			ret += -0.515625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2)*pow(fast_pow(s4,s2), 2);
			ret += -0.287109375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s1), 2);
			ret += 0.3125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 3)*fast_pow(s4,s3);
			ret += 1.75*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s4,s3);
			ret += 0.78125*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 2.744140625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 6.1875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += -0.79296875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 2);
			ret += 0.0625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s4,s3);
			ret += 2.375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s4,s3);
			ret += 2.25390625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s4,s1);
			ret += 11.21484375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s4,s2);

			return ret;
		}
	#endif
	#if NSITES == 6
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];

			ret += 0.34375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s5,s3), 3)*fast_pow(s5,s4);
			ret += 0.34375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 0.34375*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -0.734375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s4,s3)*pow(fast_pow(s5,s4), 2);
			ret += -2.34375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += -1.46875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 2)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += -0.14453125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s4,s2)*fast_pow(s5,s3);
			ret += -1.390625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s3,s2)*fast_pow(s5,s4);
			ret += 0.41015625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -0.591796875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -0.162109375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -3.9375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s1), 2)*fast_pow(s4,s3);
			ret += -1.296875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s5,s4);
			ret += -0.69140625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s3,s2)*fast_pow(s5,s4);

			return ret;
		}
	#endif
	#if NSITES == 7
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];

			ret += -4.21875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -2.796875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += -5.3125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);

			return ret;
		}
	#endif
	#if NSITES == 8
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];
			pos s7 = state[7];

			ret += -1.67578125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);

			return ret;
		}
	#endif

#endif

// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 9

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];


			return ret;
		}
	#endif
	#if NSITES == 3
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];

			ret += -0.3984375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*pow(fast_pow(s2,s1), 5);
			ret += 0.05859375*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s2,s1), 7);
			ret += -0.3984375*pow(fast_pow(s1,s0), 5)*fast_pow(s2,s0)*pow(fast_pow(s2,s1), 3);
			ret += -1.4453125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*pow(fast_pow(s2,s1), 3);
			ret += -0.3984375*pow(fast_pow(s1,s0), 5)*pow(fast_pow(s2,s0), 3)*fast_pow(s2,s1);
			ret += 0.1171875*pow(fast_pow(s1,s0), 7)*fast_pow(s2,s0)*fast_pow(s2,s1);

			return ret;
		}
	#endif
	#if NSITES == 4
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];

			ret += 0.00390625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s3,s2), 5);
			ret += -0.09765625*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s3,s2), 3);
			ret += 3.046875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*pow(fast_pow(s3,s1), 3);
			ret += -0.33203125*pow(fast_pow(s1,s0), 6)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s3,s2);
			ret += -1.2109375*pow(fast_pow(s1,s0), 5)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s3,s1);
			ret += 0.2734375*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s0)*fast_pow(s3,s2);
			ret += 0.7421875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*pow(fast_pow(s3,s0), 2)*fast_pow(s2,s1);
			ret += -2.40234375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 4)*fast_pow(s3,s2);
			ret += 5.1953125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s3,s2), 3);
			ret += -2.40234375*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s2);
			ret += -2.7734375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1);
			ret += 5.1953125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s3,s1)*pow(fast_pow(s3,s2), 2);
			ret += 4.482421875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s3,s1), 2)*fast_pow(s3,s2);
			ret += 1.494140625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s3,s2);

			return ret;
		}
	#endif
	#if NSITES == 5
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];

			ret += -0.077343749999999988898*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s4,s3), 5);
			ret += -0.1546874999999999778*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s4,s3), 3);
			ret += 0.515625*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*pow(fast_pow(s4,s3), 3);
			ret += -0.1546874999999999778*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 5)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += -0.077343749999999988898*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*pow(fast_pow(s4,s2), 3)*fast_pow(s4,s3);
			ret += -0.1546874999999999778*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 3)*fast_pow(s4,s3);
			ret += 0.515625*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += -0.1546874999999999778*pow(fast_pow(s1,s0), 5)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 0.2578125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += -0.09765625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s3,s2), 3);
			ret += 0.66796875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 4)*fast_pow(s3,s2);
			ret += 1.484375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 2);
			ret += 1.3359375*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s3,s2);
			ret += 0.48046875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s3,s2)*pow(fast_pow(s4,s2), 4);
			ret += 1.7333984375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s3,s1)*pow(fast_pow(s4,s1), 2);
			ret += 0.234375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s3,s1)*pow(fast_pow(s4,s3), 2);
			ret += 0.48046875*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s3,s2)*pow(fast_pow(s4,s2), 2);
			ret += 0.234375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s3,s2), 3)*pow(fast_pow(s4,s2), 2);
			ret += -1.3876953125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*pow(fast_pow(s4,s3), 3);
			ret += 15.11328125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s3,s2)*pow(fast_pow(s4,s2), 2);
			ret += 5.0029296875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*pow(fast_pow(s4,s1), 3)*fast_pow(s4,s3);
			ret += 5.765625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s4,s1)*fast_pow(s4,s3);
			ret += 5.0029296875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s3,s2)*fast_pow(s4,s2);
			ret += -0.80859375*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s4,s3);
			ret += 5.765625*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 1.90625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s2)*pow(fast_pow(s4,s3), 2);
			ret += 8.3017578125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s4,s1), 2)*fast_pow(s3,s2);
			ret += 25.7666015625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*pow(fast_pow(s3,s2), 2)*fast_pow(s4,s3);
			ret += -0.08642578125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s4,s3), 3);
			ret += 1.2421875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s4,s0)*fast_pow(s4,s1);
			ret += 0.78515625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s4,s3);
			ret += 5.5546875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s4,s3);
			ret += 15.97265625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s3,s1), 2)*fast_pow(s4,s3);
			ret += 18.2705078125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s2);
			ret += 5.95458984375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s3,s1)*fast_pow(s4,s1);
			ret += -0.18798828125*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s1);
			ret += 5.95458984375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s2)*fast_pow(s4,s2);
			ret += 26.5537109375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s3,s2)*fast_pow(s4,s3);

			return ret;
		}
	#endif
	#if NSITES == 6
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];

			ret += 0.31640625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*pow(fast_pow(s5,s4), 3);
			ret += 0.6328125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 3)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 2.78125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 1.46484375*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 7.9267578125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -2.70703125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s3,s2)*pow(fast_pow(s5,s4), 2);
			ret += -0.78955078125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s5,s1), 2)*fast_pow(s3,s2);
			ret += -3.7890625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s3,s2)*pow(fast_pow(s5,s2), 2);
			ret += 10.0625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -2.720703125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s4,s3)*pow(fast_pow(s5,s3), 2);
			ret += -0.31640625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s3,s2)*pow(fast_pow(s4,s2), 2)*pow(fast_pow(s5,s3), 2);
			ret += -2.7333984375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*pow(fast_pow(s5,s2), 2)*fast_pow(s4,s3);
			ret += -1.5029296875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s1), 2)*fast_pow(s4,s3);
			ret += 0.5078125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s3), 3)*fast_pow(s5,s4);
			ret += -0.00390625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 4.421875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 3.625*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s3,s2)*fast_pow(s5,s4);
			ret += -1.0986328125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s4,s3)*pow(fast_pow(s5,s3), 2);
			ret += 6.037109375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s5,s4);
			ret += 14.478515625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s1), 2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -2.5908203125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s4,s3);
			ret += 33.095703125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s5,s2)*fast_pow(s5,s4);
			ret += 9.6474609375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s4,s2)*fast_pow(s5,s2);
			ret += -3.24658203125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s1)*pow(fast_pow(s5,s2), 2);
			ret += -0.0234375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s5,s4);
			ret += 4.474609375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s4);
			ret += 1.6435546875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s3,s2)*fast_pow(s4,s2)*fast_pow(s5,s2);

			return ret;
		}
	#endif
	#if NSITES == 7
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];

			ret += 0.47879464285714284921*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 0.47879464285714284921*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 0.47879464285714284921*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s5,s3), 3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 0.23939732142857142461*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*pow(fast_pow(s6,s5), 3);
			ret += -2.80859375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4)*pow(fast_pow(s6,s4), 2);
			ret += -4.78515625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s6,s5);
			ret += -2.80859375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 2)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s6,s5);
			ret += -2.6396484375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s4,s2)*fast_pow(s6,s3)*fast_pow(s6,s5);
			ret += -6.03515625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s3,s2)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -0.5673828125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -1.27001953125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -2.1484375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -3.71484375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s5,s4)*pow(fast_pow(s6,s5), 2);
			ret += -7.4296875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s3), 2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += -8.5078125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s1), 2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += -5.5107421875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s1)*fast_pow(s6,s1)*fast_pow(s5,s3)*fast_pow(s6,s4);
			ret += -5.02734375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s1)*fast_pow(s6,s1)*fast_pow(s4,s3)*fast_pow(s6,s5);
			ret += -4.46142578125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -3.1435546875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s3,s2)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -0.6064453125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s6,s0)*fast_pow(s2,s1)*fast_pow(s4,s3)*fast_pow(s6,s5);

			return ret;
		}
	#endif
	#if NSITES == 8
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];
			pos s7 = state[7];

			ret += -8.12109375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -11.19140625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s7,s4)*fast_pow(s7,s6);
			ret += -10.37109375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);

			return ret;
		}
	#endif
	#if NSITES == 9
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];
			pos s7 = state[7];
			pos s8 = state[8];

			ret += -2.79296875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s8,s6)*fast_pow(s8,s7);

			return ret;
		}
	#endif

#endif


// embedded amplitudes from the PCUT calculations
#if PCUTORDER == 10

	#if NSITES == 2
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];

			ret += -0.013671875*pow(fast_pow(s1,s0), 10);

			return ret;
		}
	#endif
	#if NSITES == 3
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];

			ret += -0.078125*pow(fast_pow(s1,s0), 6)*pow(fast_pow(s2,s0), 4);
			ret += 0.13671875*pow(fast_pow(s1,s0), 8)*pow(fast_pow(s2,s0), 2);
			ret += 0.28645833333333331483*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s2,s1), 6);
			ret += -1.2890625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s2,s1), 4);
			ret += -0.64453125*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 4)*pow(fast_pow(s2,s1), 2);
			ret += 0.57291666666666662966*pow(fast_pow(s1,s0), 6)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s2,s1), 2);

			return ret;
		}
	#endif
	#if NSITES == 4
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];

			ret += -0.107421875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 6);
			ret += -0.107421875*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s2), 4);
			ret += 0.064453125*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 4);
			ret += -0.107421875*pow(fast_pow(s1,s0), 6)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s2), 2);
			ret += -0.322265625*pow(fast_pow(s1,s0), 6)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2);
			ret += 0.064453125*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 4)*pow(fast_pow(s3,s1), 2);
			ret += 0.107421875*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 7)*fast_pow(s3,s2);
			ret += -0.451171875*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 5)*pow(fast_pow(s3,s2), 3);
			ret += -0.451171875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 5)*fast_pow(s3,s2);
			ret += 0.107421875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*pow(fast_pow(s3,s2), 5);
			ret += -1.2568359375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 4)*pow(fast_pow(s3,s2), 2);
			ret += -0.451171875*pow(fast_pow(s1,s0), 5)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s3,s2);
			ret += 0.9453125*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*pow(fast_pow(s3,s2), 3);
			ret += 0.107421875*pow(fast_pow(s1,s0), 5)*fast_pow(s2,s0)*fast_pow(s3,s1)*pow(fast_pow(s3,s2), 3);
			ret += 0.9453125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*pow(fast_pow(s3,s1), 3)*fast_pow(s3,s2);
			ret += -1.2568359375*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2)*pow(fast_pow(s3,s2), 2);
			ret += -0.451171875*pow(fast_pow(s1,s0), 5)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s1)*fast_pow(s3,s2);
			ret += 0.107421875*pow(fast_pow(s1,s0), 7)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s3,s2);
			ret += -0.212890625*pow(fast_pow(s1,s0), 6)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2);
			ret += -0.0703125*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 4)*pow(fast_pow(s3,s0), 2);
			ret += -0.451171875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s2,s1), 4);
			ret += 0.12890625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s3,s2), 2);
			ret += -5.80078125*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s2,s1), 2);
			ret += -3.609375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 5)*fast_pow(s3,s1);
			ret += 0.38671875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*pow(fast_pow(s3,s1), 3);
			ret += -18.5625*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s3,s2);
			ret += -4.25390625*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s3,s1);
			ret += 4.46875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s2,s1)*pow(fast_pow(s3,s2), 3);
			ret += -4.447265625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s3,s1), 2);
			ret += -3.609375*pow(fast_pow(s1,s0), 5)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s2);
			ret += -4.25390625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1);
			ret += 0.38671875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*pow(fast_pow(s3,s0), 2)*fast_pow(s3,s1)*fast_pow(s3,s2);
			ret += 0.55859375*pow(fast_pow(s1,s0), 6)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1);
			ret += -1.611328125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s3,s2), 4);
			ret += -6.1875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s3,s1)*pow(fast_pow(s3,s2), 2);
			ret += -6.1875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s2,s1)*pow(fast_pow(s3,s1), 2)*fast_pow(s3,s2);
			ret += -1.611328125*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s3,s2), 2);

			return ret;
		}
	#endif
	#if NSITES == 5
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];

			ret += 0.55859375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 4)*pow(fast_pow(s4,s2), 2);
			ret += 1.1171875*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2)*pow(fast_pow(s4,s2), 2);
			ret += 3.3515625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2)*pow(fast_pow(s4,s2), 2)*pow(fast_pow(s4,s3), 2);
			ret += 0.1217041015625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s1), 4);
			ret += 0.7496337890625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s1), 2);
			ret += 0.6767578125*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s2), 2);
			ret += -0.0625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 5)*fast_pow(s4,s3);
			ret += -0.390625*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 3)*fast_pow(s4,s3);
			ret += 0.5703125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 3)*pow(fast_pow(s4,s3), 3);
			ret += -1.0703125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*pow(fast_pow(s4,s3), 3);
			ret += 5.171875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 3)*fast_pow(s4,s3);
			ret += 9.765869140625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s4,s2), 2);
			ret += -0.625*pow(fast_pow(s1,s0), 6)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += -1.640625*pow(fast_pow(s1,s0), 5)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s4,s3);
			ret += 0.8984375*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 1.540283203125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*pow(fast_pow(s3,s0), 2)*fast_pow(s4,s1)*fast_pow(s4,s2);
			ret += -1.1717529296875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 4)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 10.284423828125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s4,s2), 3)*fast_pow(s4,s3);
			ret += -1.1717529296875*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 10.284423828125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*pow(fast_pow(s4,s2), 2)*fast_pow(s4,s3);
			ret += 4.16259765625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s4,s3), 2);
			ret += 6.29345703125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s4,s1), 2);
			ret += -3.328125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s4,s2)*pow(fast_pow(s4,s3), 3);
			ret += 9.16796875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s4,s2), 3)*fast_pow(s4,s3);
			ret += -3.046875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 4)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += -3.046875*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 9.16796875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*pow(fast_pow(s3,s2), 2)*fast_pow(s4,s3);
			ret += -0.5859375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s4,s1)*fast_pow(s4,s3);
			ret += 0.079345703125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 4);
			ret += 3.6083984375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s3,s1)*pow(fast_pow(s4,s3), 2);
			ret += 10.68212890625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 2);
			ret += 3.6083984375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s2)*pow(fast_pow(s4,s3), 2);
			ret += 0.9150390625*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 2);
			ret += 10.68212890625*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s2,s1)*pow(fast_pow(s4,s1), 2)*fast_pow(s3,s2);
			ret += 27.740966796875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 2)*pow(fast_pow(s4,s3), 2);
			ret += 18.068359375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s3,s1), 2)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 18.068359375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s4,s3);
			ret += 0.091796875*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s0), 2);
			ret += 2.6632080078125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s0), 2)*pow(fast_pow(s2,s1), 2);
			ret += 0.08203125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 5)*fast_pow(s4,s3);
			ret += -0.103515625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*pow(fast_pow(s4,s3), 3);
			ret += -0.8359375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s4,s3), 3);
			ret += 7.578125*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s4,s3);
			ret += -2.4609375*pow(fast_pow(s1,s0), 5)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s4,s3);
			ret += 2.532470703125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s4,s2);
			ret += 1.9921875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s4,s3);
			ret += 16.45068359375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s1);
			ret += 1.8505859375*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s2)*fast_pow(s4,s2);
			ret += 11.85595703125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s4,s2);
			ret += -3.252685546875*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s4,s1);
			ret += 42.61083984375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*pow(fast_pow(s3,s1), 2)*fast_pow(s4,s3);
			ret += 75.93017578125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s3,s1), 2)*fast_pow(s3,s2)*fast_pow(s4,s2);
			ret += -4.78759765625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 4)*fast_pow(s3,s1)*fast_pow(s4,s2);
			ret += -4.3984375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s4,s2);
			ret += 40.0791015625*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s3,s2), 2)*fast_pow(s4,s3);
			ret += 45.74072265625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s4,s3), 2);
			ret += 33.7236328125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s4,s1)*pow(fast_pow(s4,s3), 2);
			ret += 2.7821044921875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s4,s1);
			ret += 41.083740234375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s3,s1), 2)*fast_pow(s4,s1)*fast_pow(s3,s2);
			ret += 41.083740234375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s3,s2)*fast_pow(s4,s3);
			ret += 9.56494140625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s1)*fast_pow(s3,s2)*fast_pow(s4,s2)*fast_pow(s4,s3);

			return ret;
		}
	#endif
	#if NSITES == 6
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];

			ret += -1.396484375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s1), 2)*pow(fast_pow(s4,s2), 2)*pow(fast_pow(s5,s3), 2);
			ret += -0.18619791666666665741*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s5,s3), 5)*fast_pow(s5,s4);
			ret += -0.18619791666666665741*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*fast_pow(s5,s3)*pow(fast_pow(s5,s4), 3);
			ret += 0.74479166666666662966*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*pow(fast_pow(s5,s3), 3)*fast_pow(s5,s4);
			ret += 0.37239583333333331483*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s5,s3), 3)*pow(fast_pow(s5,s4), 3);
			ret += -0.18619791666666665741*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s5,s3), 3)*fast_pow(s5,s4);
			ret += -0.18619791666666665741*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*pow(fast_pow(s5,s4), 3);
			ret += -0.18619791666666665741*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 5)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -0.093098958333333328707*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*pow(fast_pow(s4,s2), 3)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -0.18619791666666665741*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 3)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 0.74479166666666662966*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -0.18619791666666665741*pow(fast_pow(s1,s0), 5)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 0.37239583333333331483*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 3)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -0.8831787109375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s5,s4), 2);
			ret += -0.796142578125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s5,s2), 2);
			ret += 0.439453125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s4,s3)*pow(fast_pow(s5,s4), 4);
			ret += 0.41796875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 3)*fast_pow(s4,s3)*pow(fast_pow(s5,s4), 2);
			ret += 0.41796875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s4,s3)*pow(fast_pow(s5,s4), 2);
			ret += 0.439453125*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s4,s3)*pow(fast_pow(s5,s4), 2);
			ret += 1.3671875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 4)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += 2.0703125*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*pow(fast_pow(s5,s2), 2)*fast_pow(s4,s3);
			ret += 2.734375*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += 11.903076171875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s5,s2)*fast_pow(s5,s3)*pow(fast_pow(s5,s4), 2);
			ret += -0.15450032552083331483*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s5,s1), 2);
			ret += 0.20703125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 3)*fast_pow(s4,s3)*pow(fast_pow(s5,s3), 2);
			ret += 0.87890625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 4)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += 0.41796875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 3)*pow(fast_pow(s5,s2), 2)*fast_pow(s4,s3);
			ret += 2.78515625*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s5,s1)*fast_pow(s5,s3);
			ret += 0.41796875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s4,s3)*pow(fast_pow(s5,s3), 2);
			ret += 0.87890625*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 2)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += -2.51953125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*pow(fast_pow(s4,s2), 3)*fast_pow(s5,s3);
			ret += 25.21484375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s4,s2), 2)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += 9.6474609375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 3)*fast_pow(s5,s1)*fast_pow(s4,s2)*fast_pow(s5,s3);
			ret += 9.6474609375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s4,s2)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += 0.1435546875*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s4,s2)*fast_pow(s5,s3);
			ret += 1.02880859375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 2)*fast_pow(s5,s2)*pow(fast_pow(s4,s3), 2)*fast_pow(s5,s3);
			ret += 6.7056070963541660745*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s4,s2)*fast_pow(s5,s2);
			ret += -0.185546875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s3,s2)*pow(fast_pow(s5,s4), 3);
			ret += -0.185546875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*pow(fast_pow(s3,s2), 3)*fast_pow(s5,s4);
			ret += 1.66015625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 3)*fast_pow(s5,s1)*fast_pow(s3,s2)*fast_pow(s5,s4);
			ret += 1.66015625*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s2)*fast_pow(s5,s4);
			ret += 1.61328125*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s3,s2)*fast_pow(s5,s4);
			ret += -1.814208984375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s5,s3)*pow(fast_pow(s5,s4), 3);
			ret += -1.814208984375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*pow(fast_pow(s5,s3), 3)*fast_pow(s5,s4);
			ret += 8.531005859375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*pow(fast_pow(s4,s1), 3)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 10.8505859375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s4,s1)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 8.531005859375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s3,s2)*fast_pow(s5,s2)*fast_pow(s5,s4);
			ret += -0.3857421875*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 10.8505859375*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 7.28125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s4,s2)*fast_pow(s4,s3)*pow(fast_pow(s5,s3), 2);
			ret += -5.1685384114583330373*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*pow(fast_pow(s4,s3), 2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 24.5654296875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s3,s2)*pow(fast_pow(s4,s2), 2)*fast_pow(s5,s4);
			ret += 14.1240234375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*pow(fast_pow(s4,s1), 2)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += 40.899658203125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*pow(fast_pow(s3,s2), 2)*fast_pow(s4,s2)*fast_pow(s5,s3);
			ret += -3.516357421875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 2)*pow(fast_pow(s5,s4), 2);
			ret += -1.821533203125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s4,s2), 2)*pow(fast_pow(s5,s3), 2);
			ret += -0.0723876953125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s0), 2)*pow(fast_pow(s5,s1), 2);
			ret += -0.193115234375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s3), 3)*fast_pow(s5,s4);
			ret += 2.266357421875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s4);
			ret += 1.6259765625*pow(fast_pow(s1,s0), 4)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 12.5625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s1), 2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 3.70654296875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s1), 3)*fast_pow(s5,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 3.70654296875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 10.94775390625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 26.54248046875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s3,s1), 2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += -0.484375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s4,s3)*pow(fast_pow(s5,s3), 2);
			ret += 8.06787109375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s1), 2)*fast_pow(s4,s3);
			ret += 0.8203125*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s2), 2)*fast_pow(s4,s3);
			ret += 4.796875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s4,s3)*pow(fast_pow(s5,s3), 2);
			ret += 0.7421875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*pow(fast_pow(s5,s1), 2)*fast_pow(s4,s3);
			ret += 2.3125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s1), 4)*fast_pow(s4,s3);
			ret += -1.4176839192708332593*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s4,s3), 2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 21.398478190104164298*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 2.0703125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s4,s1)*pow(fast_pow(s5,s2), 2);
			ret += -0.4765625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s4,s1)*pow(fast_pow(s5,s3), 2);
			ret += 68.56005859375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s2)*fast_pow(s5,s4);
			ret += 5.634765625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s5,s3), 2);
			ret += 3.9388834635416665186*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s4,s1)*pow(fast_pow(s5,s1), 2);
			ret += -2.281005859375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*pow(fast_pow(s5,s4), 3);
			ret += 10.069091796875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*pow(fast_pow(s5,s1), 3)*fast_pow(s5,s4);
			ret += 22.386474609375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s5,s4);
			ret += 1.977294921875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s5,s4);
			ret += 22.386474609375*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s2)*fast_pow(s5,s2)*fast_pow(s5,s4);
			ret += 10.069091796875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s3,s2)*fast_pow(s4,s2)*fast_pow(s5,s2);
			ret += 51.931315104166664298*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*pow(fast_pow(s5,s1), 2)*fast_pow(s4,s2);
			ret += 170.94889322916665719*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s5,s2)*fast_pow(s4,s3)*fast_pow(s5,s3);
			ret += 44.9951171875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s3,s2)*fast_pow(s5,s3)*fast_pow(s5,s4);
			ret += 42.634602864583328596*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s1)*fast_pow(s3,s2)*fast_pow(s5,s2)*fast_pow(s5,s3);
			ret += 0.005859375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*pow(fast_pow(s4,s0), 2)*pow(fast_pow(s5,s0), 2);
			ret += -0.4375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*pow(fast_pow(s3,s2), 3)*fast_pow(s5,s4);
			ret += 5.84326171875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s3,s1)*fast_pow(s5,s4);
			ret += 0.9326171875*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s3,s2)*fast_pow(s5,s4);
			ret += 3.3436279296875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s4,s1)*fast_pow(s5,s1);
			ret += 35.73779296875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s2)*fast_pow(s5,s4);
			ret += 25.389241536458332149*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*pow(fast_pow(s3,s2), 2)*fast_pow(s4,s2)*fast_pow(s5,s3);
			ret += 69.108723958333328596*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s2);
			ret += 0.78446451822916662966*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s1)*fast_pow(s5,s1);

			return ret;
		}
	#endif
	#if NSITES == 7
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];

			ret += 1.203125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*pow(fast_pow(s6,s4), 3)*fast_pow(s6,s5);
			ret += 1.203125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 3)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 4.4921875*pow(fast_pow(s1,s0), 3)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 2.734375*pow(fast_pow(s1,s0), 4)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -6.015625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s5,s2)*fast_pow(s5,s3)*pow(fast_pow(s6,s4), 2);
			ret += -3.61328125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s5,s2)*fast_pow(s5,s3)*pow(fast_pow(s6,s5), 2);
			ret += -1.8162841796875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s5,s1), 2)*fast_pow(s6,s2)*fast_pow(s6,s3);
			ret += -7.2265625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*pow(fast_pow(s5,s2), 2)*fast_pow(s6,s2)*fast_pow(s6,s3);
			ret += -1.8671875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s2), 2)*fast_pow(s5,s2)*fast_pow(s5,s3)*pow(fast_pow(s6,s3), 2);
			ret += -3.587890625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s4,s1), 2)*fast_pow(s3,s2)*fast_pow(s5,s4)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 16.796875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -2.586669921875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s5,s3)*fast_pow(s5,s4)*pow(fast_pow(s6,s5), 2);
			ret += -10.03125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s3,s2)*pow(fast_pow(s6,s2), 2)*fast_pow(s5,s4);
			ret += -5.17333984375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*pow(fast_pow(s5,s3), 2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += -6.77294921875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*pow(fast_pow(s5,s2), 2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += -1.0706787109375*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s3)*fast_pow(s5,s4)*pow(fast_pow(s6,s5), 2);
			ret += -3.38232421875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s1), 2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += 0.6640625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s1), 3)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += 6.5703125*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += 4.085205078125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s6,s4)*pow(fast_pow(s6,s5), 2);
			ret += -2.141357421875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s3), 2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += 3.135986328125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s6,s1)*fast_pow(s5,s3)*fast_pow(s6,s4);
			ret += 19.020263671875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s1), 2)*fast_pow(s6,s1)*fast_pow(s5,s2)*fast_pow(s5,s3)*fast_pow(s6,s4);
			ret += -2.8406982421875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s1), 2)*fast_pow(s6,s1)*fast_pow(s6,s2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += 0.58984375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*pow(fast_pow(s6,s5), 3);
			ret += -0.21484375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 3)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 1.1796875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s3), 3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 8.0078125*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 5.6328125*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s3,s2)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -4.134765625*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s6,s1)*fast_pow(s4,s3)*fast_pow(s6,s5);
			ret += -8.65966796875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s3), 2)*fast_pow(s6,s3)*fast_pow(s5,s4)*fast_pow(s6,s5);
			ret += 7.814453125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 37.0009765625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s1), 2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 22.495361328125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s5,s1)*fast_pow(s6,s2)*fast_pow(s5,s3)*fast_pow(s6,s4);
			ret += -8.130859375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s5,s1)*fast_pow(s6,s2)*fast_pow(s4,s3)*fast_pow(s6,s5);
			ret += -6.503662109375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s6,s4);
			ret += 15.4351806640625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s1)*fast_pow(s6,s1)*fast_pow(s4,s3)*fast_pow(s5,s3)*fast_pow(s6,s3);
			ret += 49.9453125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s2,s1), 2)*fast_pow(s3,s1)*fast_pow(s5,s2)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += -12.18798828125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s5,s4)*pow(fast_pow(s6,s4), 2);
			ret += -16.4599609375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*pow(fast_pow(s6,s2), 2)*fast_pow(s5,s4);
			ret += 37.1044921875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s4,s2)*fast_pow(s6,s2)*fast_pow(s6,s5);
			ret += -9.422607421875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s1)*fast_pow(s5,s2)*fast_pow(s6,s2)*fast_pow(s6,s5);
			ret += -0.0958251953125*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*pow(fast_pow(s3,s0), 2)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 0.24609375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s6,s2)*fast_pow(s6,s3)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 11.05712890625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s2,s1)*fast_pow(s6,s1)*fast_pow(s4,s3)*fast_pow(s6,s5);
			ret += 7.671875*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s6,s4)*fast_pow(s6,s5);
			ret += 4.32470703125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s3,s2)*fast_pow(s4,s2)*fast_pow(s6,s2)*fast_pow(s6,s5);
			ret += 2.742431640625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s6,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s4,s1)*fast_pow(s6,s5);

			return ret;
		}
	#endif
	#if NSITES == 8
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];
			pos s7 = state[7];

			ret += 0.6982421875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*pow(fast_pow(s7,s5), 3)*fast_pow(s7,s6);
			ret += 0.6982421875*pow(fast_pow(s1,s0), 3)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += 0.6982421875*fast_pow(s1,s0)*fast_pow(s2,s0)*pow(fast_pow(s3,s1), 3)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += 0.6982421875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*pow(fast_pow(s5,s3), 3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -4.603759765625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s6,s2)*fast_pow(s7,s3)*fast_pow(s6,s4)*fast_pow(s7,s5);
			ret += -6.611328125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s6,s2)*fast_pow(s6,s3)*fast_pow(s7,s4)*fast_pow(s7,s5);
			ret += -7.798828125*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s4,s2)*fast_pow(s6,s3)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -12.44140625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s1)*fast_pow(s5,s1)*fast_pow(s3,s2)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -2.948974609375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s2,s1)*fast_pow(s4,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -2.6365966796875*pow(fast_pow(s1,s0), 2)*pow(fast_pow(s2,s0), 2)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -8.664306640625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s7,s4)*fast_pow(s6,s5)*fast_pow(s7,s5);
			ret += -8.0625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s6,s4)*pow(fast_pow(s7,s5), 2);
			ret += -5.3133544921875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -16.125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*pow(fast_pow(s5,s1), 2)*fast_pow(s6,s1)*fast_pow(s6,s2)*fast_pow(s7,s3)*fast_pow(s7,s4);
			ret += -5.3837890625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s6,s1)*fast_pow(s7,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s7,s4);
			ret += -14.25*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s6,s5)*pow(fast_pow(s7,s5), 2);
			ret += -4.748046875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s5,s4)*fast_pow(s6,s5)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -14.25*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s3), 2)*fast_pow(s6,s3)*fast_pow(s7,s4)*fast_pow(s7,s6);
			ret += -9.49609375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s6,s3)*fast_pow(s7,s3)*fast_pow(s5,s4)*fast_pow(s7,s6);
			ret += -17.5*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*pow(fast_pow(s5,s1), 2)*fast_pow(s6,s3)*fast_pow(s7,s4)*fast_pow(s7,s6);
			ret += -28.7783203125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s1)*fast_pow(s6,s1)*fast_pow(s5,s3)*fast_pow(s7,s4)*fast_pow(s7,s6);
			ret += -21.9453125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s1)*fast_pow(s6,s1)*fast_pow(s4,s3)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -11.203857421875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s3,s1)*fast_pow(s5,s1)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -3.558837890625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s6,s2)*fast_pow(s6,s3)*fast_pow(s7,s4)*fast_pow(s7,s5);
			ret += -6.724609375*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s3,s2)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s7,s6);
			ret += -4.103515625*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s0)*fast_pow(s6,s0)*fast_pow(s2,s1)*fast_pow(s4,s3)*fast_pow(s7,s5)*fast_pow(s7,s6);

			return ret;
		}
	#endif
	#if NSITES == 9
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];
			pos s7 = state[7];
			pos s8 = state[8];

			ret += -15.640625*pow(fast_pow(s1,s0), 2)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s8,s6)*fast_pow(s8,s7);
			ret += -11.298828125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s6,s2)*fast_pow(s7,s3)*fast_pow(s8,s4)*fast_pow(s6,s5)*fast_pow(s8,s7);
			ret += -22.05078125*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s5,s1)*fast_pow(s5,s2)*fast_pow(s6,s3)*fast_pow(s7,s4)*fast_pow(s8,s6)*fast_pow(s8,s7);
			ret += -20.15234375*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s0)*fast_pow(s4,s0)*fast_pow(s2,s1)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s8,s6)*fast_pow(s8,s7);

			return ret;
		}
	#endif
	#if NSITES == 10
		double f ( const State &state )
		{
			double ret = 0;

			pos s0 = state[0];
			pos s1 = state[1];
			pos s2 = state[2];
			pos s3 = state[3];
			pos s4 = state[4];
			pos s5 = state[5];
			pos s6 = state[6];
			pos s7 = state[7];
			pos s8 = state[8];
			pos s9 = state[9];

			ret += -4.748046875*fast_pow(s1,s0)*fast_pow(s2,s0)*fast_pow(s3,s1)*fast_pow(s4,s2)*fast_pow(s5,s3)*fast_pow(s6,s4)*fast_pow(s7,s5)*fast_pow(s8,s6)*fast_pow(s9,s7)*fast_pow(s9,s8);

			return ret;
		}
	#endif

#endif

