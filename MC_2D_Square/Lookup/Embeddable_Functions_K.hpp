#if PCUTORDER == 1

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];
			ret += (-1.0*fast_pow(s1, s0))*cos_k(s1-s0);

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
			ret += 0.5*n_pow(fast_pow(s1, s0), 2);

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
			ret += (-0.5*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);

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
			ret += (0.5*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2))*cos_k(s1-s0);
			ret += 1.0*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);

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
			ret += (-0.5*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1))*cos_k(s3-s2);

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
			ret += -0.125*n_pow(fast_pow(s1, s0), 4);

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
			ret += 0.25*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);
			ret += (0.0625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0) + 0.0625*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 3))*cos_k(s2-s1);
			ret += (-0.25*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);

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
			ret += (-0.25*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2))*cos_k(s2-s1);
			ret += (0.375*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += 1.875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);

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
			ret += (-0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);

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
			ret += (-0.0625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2) - 0.25*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 4))*cos_k(s1-s0);
			ret += -0.34375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.34375*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s2, s1), 3);
			ret += (-0.3125*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2))*cos_k(s1-s0);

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
			ret += (0.6875*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2))*cos_k(s1-s0);
			ret += (0.5625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s1), 2))*cos_k(s2-s0);
			ret += (0.0625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.125*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1) + 0.125*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s1), 3))*cos_k(s3-s2);
			ret += 0.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);
			ret += 1.6875*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);
			ret += (0.75*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += 0.5*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);
			ret += (-0.5625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
			ret += (-1.125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);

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
			ret += (-0.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (0.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (-0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (2.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s4-s0);
			ret += 3.5*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);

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
			ret += (-0.875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s4);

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
			ret += 0.0625*n_pow(fast_pow(s1, s0), 6);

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
			ret += -0.01953125*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2) - 0.01953125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 4);
			ret += -0.19140625*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2) - 0.14453125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 4);
			ret += (-0.009765625*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0) - 0.00390625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3) - 0.009765625*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 5))*cos_k(s2-s1);
			ret += -0.875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2);
			ret += (0.14453125*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.533203125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.533203125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*n_pow(fast_pow(s2, s1), 3))*cos_k(s1-s0);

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
			ret += -0.3515625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += -0.0234375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += (-0.025390625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2) - 0.025390625*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2) + 0.23046875*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 4))*cos_k(s2-s1);
			ret += 0.05859375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += (0.0078125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) - 0.26953125*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 4)*fast_pow(s3, s1) - 0.0859375*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 3))*cos_k(s3-s0);
			ret += 0.37890625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += (-1.81640625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += (-0.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2))*cos_k(s2-s1);
			ret += (-0.5078125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.5078125*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.2109375*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 3)*fast_pow(s2, s1) - 0.6640625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*n_pow(fast_pow(s2, s1), 3))*cos_k(s3-s0);
			ret += (0.55078125*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*n_pow(fast_pow(s2, s1), 2))*cos_k(s3-s1);
			ret += -0.54296875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.54296875*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.76953125*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) - 0.76953125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*n_pow(fast_pow(s3, s2), 3);
			ret += (-0.314453125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) - 0.314453125*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*n_pow(fast_pow(s3, s2), 2))*cos_k(s3-s0);
			ret += -1.046875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-2.484375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += -2.015625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);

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
			ret += (-0.2109375*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2))*cos_k(s2-s1);
			ret += (0.79296875*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (-0.05078125*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2))*cos_k(s2-s1);
			ret += (-0.49609375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*n_pow(fast_pow(s4, s1), 2))*cos_k(s3-s2);
			ret += (-0.00390625*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2))*cos_k(s2-s1);
			ret += (0.6875*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*n_pow(fast_pow(s4, s2), 2))*cos_k(s3-s0);
			ret += (0.10546875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.10546875*fast_pow(s1, s0)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.208984375*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2) + 0.208984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*n_pow(fast_pow(s4, s2), 3))*cos_k(s4-s3);
			ret += (3.63671875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (2.9296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*n_pow(fast_pow(s4, s1), 2))*cos_k(s3-s0);
			ret += (-0.265625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (0.02734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*n_pow(fast_pow(s4, s3), 2))*cos_k(s3-s0);
			ret += (1.12890625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (1.28125*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += 0.35546875*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 3.703125*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 1.86328125*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += (1.10546875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s4-s1);
			ret += 0.828125*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += (-1.06640625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (2.578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += 0.03125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 3.90625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += (-4.96875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-1.234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3))*cos_k(s3-s0);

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
			ret += (-0.38671875*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (-0.796875*fast_pow(s1, s0)*fast_pow(s2, s0)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (0.24609375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (-1.34375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-1.421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s5-s4);
			ret += (1.34375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (3.109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (5.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += 6.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += (-1.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);

			return ret;
		}
	#endif

#endif


