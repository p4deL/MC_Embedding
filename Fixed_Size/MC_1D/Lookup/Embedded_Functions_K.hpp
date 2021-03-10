#if PCUTORDER == 1

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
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
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += 0.5*n_pow(fast_pow(s1, s0), 2);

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
			ret += (0.5*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += 1.0*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);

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
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += -0.125*n_pow(fast_pow(s1, s0), 4);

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
			ret += 0.25*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);
			ret += (0.125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.25*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);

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
			ret += (-0.25*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (0.375*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += 1.875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);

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
			ret += (-0.25*n_pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0) - 0.0625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2))*cos_k(s1-s0);
			ret += -0.5625*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.6875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.3125*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);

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
			ret += (0.6875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (0.5625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (0.0625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.25*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += 0.0625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 1.6875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (0.75*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += 0.5*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.5625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
			ret += (-1.125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);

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
			ret += (-0.5625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (0.3125*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (-0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (2.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += 3.5*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);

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
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += 0.0625*n_pow(fast_pow(s1, s0), 6);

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
			ret += -0.0390625*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2);
			ret += -0.19140625*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2) - 0.14453125*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2);
			ret += (-0.01953125*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0) - 0.00390625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3))*cos_k(s2-s1);
			ret += -0.875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2);
			ret += (0.14453125*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.06640625*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s1))*cos_k(s1-s0);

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
			ret += -0.3515625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += -0.0234375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += (-0.05078125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) + 0.23046875*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += 0.05859375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += 0.37890625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += (-0.26953125*n_pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.0859375*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0) + 0.0078125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (-1.81640625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += (-0.4375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.6640625*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) - 1.015625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.2109375*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (0.55078125*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0))*cos_k(s3-s1);
			ret += -1.5390625*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) - 1.0859375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += (-0.62890625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2))*cos_k(s3-s0);
			ret += -1.046875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-2.484375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += -2.015625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);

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
			ret += (-0.2109375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.05078125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.49609375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += (0.79296875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (-0.00390625*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (0.6875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (0.2109375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.41796875*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += (3.63671875*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (2.9296875*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-0.265625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (0.02734375*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (1.12890625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (1.28125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += 0.35546875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 3.703125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (1.10546875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s1);
			ret += 0.828125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 1.86328125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (-1.06640625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (2.578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += 0.03125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 3.90625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += (-4.96875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-1.234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s4-s0);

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
			ret += (-0.38671875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (-0.796875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (0.24609375*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (-1.34375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (1.34375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-1.421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += (3.109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (5.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += 6.5625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += (-1.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);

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
			ret += (-0.046875*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 3) - 0.00341796875*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 2) + 0.15185546875*n_pow(fast_pow(s2, s0), 6)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += -0.81787109375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.93212890625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0) + 0.43408203125*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.44091796875*n_pow(fast_pow(s2, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-0.77099609375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2) + 0.23193359375*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);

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
			ret += (-1.03271484375*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0) + 0.49365234375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2))*cos_k(s1-s0);
			ret += (-0.01171875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2) - 0.01904296875*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (-0.50390625*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0) - 0.35693359375*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) - 0.0224609375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2))*cos_k(s2-s0);
			ret += (-0.0537109375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0) - 0.0791015625*n_pow(fast_pow(s2, s0), 5)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.00341796875*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.05859375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += -0.72021484375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.064453125*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.03662109375*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-1.41015625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += -2.04443359375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) - 1.16943359375*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.9462890625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.1474609375*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-0.23681640625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1))*cos_k(s2-s1);
			ret += (-3.64990234375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0))*cos_k(s3-s0);
			ret += (-0.8515625*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.3251953125*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.17578125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.6220703125*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += -0.4189453125*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.7890625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0380859375*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-0.9375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0) + 0.0224609375*n_pow(fast_pow(s3, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.35693359375*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 1.44140625*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
			ret += -5.97509765625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += (0.1015625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 2.1015625*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 2.1015625*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (4.32421875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += -7.39990234375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 2.375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += (-1.4375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += (-0.4375*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);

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
			ret += (0.7734375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (0.13704427083333334*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (3.3419596354166665*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (0.16162109375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1))*cos_k(s4-s1);
			ret += (-0.10498046875*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) + 0.20556640625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.21012369791666666*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.45556640625*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (0.0693359375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (1.0556640625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s3, s1))*cos_k(s3-s1);
			ret += (-0.3017578125*n_pow(fast_pow(s3, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.123046875*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2) - 0.06005859375*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.126953125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += -2.9208984375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.67724609375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (0.03173828125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += -0.33447265625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.45654296875*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.0869140625*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) + 1.4609375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += 0.8712565104166666*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 1.4044596354166667*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (0.4256184895833333*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s2);
			ret += 0.8492838541666666*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (3.1798502604166665*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (0.47509765625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += 0.036946614583333336*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 3.2431640625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.3479817708333333*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += 0.16878255208333334*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.76123046875*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) - 1.01025390625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.3580729166666667*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.050455729166666664*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (1.4951171875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += 0.9261067708333334*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-4.664225260416667*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s1-s0);
			ret += (-1.96630859375*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) - 0.51318359375*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.6883138020833334*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-1.4044596354166667*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (2.1290690104166665*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += -1.1669921875*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 2.25732421875*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 1.82568359375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += (-1.1962890625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (-8.321614583333334*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (1.2350260416666667*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (1.3505859375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += (-3.9140625*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (1.3562825520833333*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (-1.80419921875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += (-4.693684895833333*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-1.0926106770833333*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += -1.6998697916666667*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-4.64892578125*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += -2.6209309895833335*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -3.33544921875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-6.06494140625*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-1.3712565104166665*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += -0.6334635416666666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -1.8821614583333335*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += (-6.845052083333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s2-s1);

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
			ret += (-0.35400390625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1))*cos_k(s5-s2);
			ret += (-0.15804036458333334*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-1.1318359375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (-0.10758463541666667*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2))*cos_k(s5-s1);
			ret += (-0.060221354166666664*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (1.0626627604166667*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-0.01611328125*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += (0.88232421875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (0.1455078125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.36767578125*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.6748046875*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-1.36572265625*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (-2.2757161458333335*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (-0.3038736979166667*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (4.498860677083333*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (4.22705078125*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-0.27294921875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (0.14176432291666666*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-1.2613932291666667*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (0.018717447916666668*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (1.9197591145833333*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (1.6796875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (8.127278645833334*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s0);
			ret += (6.31298828125*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-1.0896809895833333*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s3);
			ret += (0.22932942708333334*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (1.3331705729166667*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (2.4420572916666665*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += (3.1383463541666665*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += 1.21435546875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 7.549641927083333*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (1.3694661458333333*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += 1.22265625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 7.513346354166667*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-1.93798828125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-1.5540364583333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (2.7389322916666665*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (4.788736979166667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (7.192057291666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += (10.991536458333334*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += 0.3271484375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 7.817057291666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 8.76953125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 4.586263020833333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-9.406901041666666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-0.043294270833333336*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += (3.0859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-6.071614583333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s1-s0);
			ret += (-8.270182291666666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s4-s0);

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
			ret += (-1.2366536458333333*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-1.2003580729166667*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (0.12451171875*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4))*cos_k(s6-s3);
			ret += (-0.7887369791666666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-1.98046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (1.5192057291666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-2.9329427083333335*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (-3.15234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += (3.7454427083333335*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (7.02734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s0);
			ret += (10.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += 12.375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);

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
			ret += (-2.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s6);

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
			ret += -0.0390625*n_pow(fast_pow(s1, s0), 8);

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
			ret += -0.005208333333333333*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 4) + 0.059244791666666664*n_pow(fast_pow(s1, s0), 6)*n_pow(fast_pow(s2, s0), 2);
			ret += 0.020833333333333332*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 4) + 0.09153238932291667*n_pow(fast_pow(s2, s0), 6)*n_pow(fast_pow(s1, s0), 2) + 0.16172281901041666*n_pow(fast_pow(s1, s0), 6)*n_pow(fast_pow(s2, s0), 2);
			ret += (-0.00836181640625*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 3) - 0.006612141927083333*n_pow(fast_pow(s1, s0), 7)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += 0.2516886393229167*n_pow(fast_pow(s2, s1), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2) + 1.7170613606770835*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2);
			ret += (-0.73974609375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2) - 1.1390380859375*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s1) - 0.27252197265625*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.09153238932291667*n_pow(fast_pow(s1, s0), 6)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);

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
			ret += 0.21419270833333334*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2) + 0.10709635416666667*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);
			ret += -0.37778727213541663*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2) + 0.24399820963541669*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += (-0.22096761067708334*n_pow(fast_pow(s3, s0), 6)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.005900065104166666*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) - 0.00020345052083333334*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2) + 0.56170654296875*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += -0.20157877604166666*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2) - 0.032023111979166664*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2) - 0.0035196940104166665*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += -0.3609212239583333*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2) - 0.2925211588541667*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2) - 0.23443603515625*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);
			ret += (-0.12595621744791666*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s3, s1) - 0.02703857421875*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) - 0.019978841145833332*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s0), 2) + 0.042460123697916664*n_pow(fast_pow(s3, s1), 5)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0) + 0.08530680338541667*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0) + 0.19134521484375*n_pow(fast_pow(s2, s0), 6)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += 1.6819051106770833*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2);
			ret += (0.2736409505208333*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.63287353515625*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 2.6976725260416665*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 3.0568033854166665*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0))*cos_k(s1-s0);
			ret += -2.7182210286458335*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2);
			ret += (0.2664591471354167*n_pow(fast_pow(s2, s1), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.2960408528645833*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 2.7661539713541665*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-2.0251057942708335*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1) - 3.158447265625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s0) - 0.6683756510416666*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.020345052083333332*n_pow(fast_pow(s3, s0), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.28125*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 1.0387369791666667*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.5421549479166666*n_pow(fast_pow(s2, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s0);
			ret += (-0.3998616536458333*n_pow(fast_pow(s2, s1), 4)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) - 0.28564453125*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0) + 0.20294189453125*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) + 0.3102213541666667*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0))*cos_k(s3-s1);
			ret += -1.30743408203125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2);
			ret += -2.3203125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s3, s2), 2) - 1.4317220052083333*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s3, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) - 1.2945149739583333*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) - 1.7737630208333333*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.5828450520833334*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.84375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s3, s2) + 1.1046549479166667*n_pow(fast_pow(s3, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += (0.3245747884114583*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.3245747884114583*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.8598429361979166*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.8598429361979166*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0))*cos_k(s3-s0);
			ret += -9.225626627604166*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 7.4234619140625*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 1.9847005208333333*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (1.6944173177083333*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (-4.782796223958333*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 3.390380859375*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.979248046875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 1.69580078125*n_pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 2.3279622395833335*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 18.046346028645832*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1))*cos_k(s2-s0);
			ret += -9.3006591796875*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 6.675252278645833*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 2.7027994791666665*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-1.4623616536458333*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += -5.09375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 2.546875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (9.483357747395834*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);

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
			ret += -3.0248819986979165*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2);
			ret += 0.004224989149305556*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2);
			ret += (-0.6725802951388888*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0) - 0.2298516167534722*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0) - 0.019734700520833332*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0799560546875*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += -0.7750583224826388*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2);
			ret += (-1.0792982313368056*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s3, s0) + 0.32806396484375*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.7640787760416666*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += (-1.0124715169270833*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) - 0.2653740776909722*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0) - 0.03948974609375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += 0.25665283203125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2);
			ret += 0.008829752604166666*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2);
			ret += 0.22509765625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2);
			ret += (-0.017191569010416668*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.0101318359375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.67529296875*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.46697998046875*n_pow(fast_pow(s4, s2), 4)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.23301188151041666*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0) + 0.10099283854166667*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += 0.7973225911458334*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2);
			ret += (-0.08998616536458333*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.17569986979166666*n_pow(fast_pow(s3, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.10408528645833333*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s4, s2) - 0.020345052083333332*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.06827799479166667*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.1572265625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += (1.4005126953125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += (-0.3133409288194444*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-4.705403645833333*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 2.1334635416666665*n_pow(fast_pow(s4, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.022562662760416668*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) + 3.9585774739583335*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (1.0311957465277777*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0))*cos_k(s3-s1);
			ret += (3.61444091796875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s0))*cos_k(s4-s3);
			ret += (-6.854709201388889*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += (-4.536139594184028*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1))*cos_k(s2-s0);
			ret += (-3.2870008680555554*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 2.8747762044270835*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) - 2.0478312174479165*n_pow(fast_pow(s4, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.418701171875*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.3423055013020833*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-1.2333916558159723*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += (0.4092000325520833*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (-0.9034356011284722*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.7340494791666666*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 2.5118408203125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (-3.5476006401909723*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += (-1.0400797526041667*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.11170789930555555*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.021321614583333332*n_pow(fast_pow(s4, s3), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.006062825520833333*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.1331854926215278*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-0.2024875217013889*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0))*cos_k(s3-s1);
			ret += (-4.553975423177083*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-1.2569173177083333*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.5405748155381944*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.21407063802083334*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) + 0.4109768337673611*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.9685872395833334*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (-1.1297471788194444*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 1.93475341796875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.09779866536458333*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3) - 0.007568359375*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += -2.1497802734375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.07124837239583333*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.031840006510416664*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += -3.3129679361979165*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 2.4800008138020835*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.8792182074652778*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.5682915581597222*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.4057413736979167*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1);
			ret += (-0.8858167860243056*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.10608588324652778*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s2-s1);
			ret += (-2.297824435763889*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.34814453125*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) - 0.3122151692708333*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1) + 0.1598171657986111*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 0.6953328450520834*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) + 2.4424370659722223*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s1);
			ret += -0.8292439778645834*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 1.0962253146701388*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.35430908203125*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2);
			ret += (-6.062567816840278*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += -3.0618082682291665*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 1.3464152018229167*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.4754096137152778*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2);
			ret += (0.19944254557291666*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.701416015625*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 1.9825032552083333*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-1.7436116536458333*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += -6.92694091796875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.6617363823784722*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-4.571112738715278*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += (0.11277940538194445*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s2-s1);
			ret += -10.425347222222221*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-19.660380045572918*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (-5.056939019097222*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 3.277499728732639*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.31988525390625*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1) + 3.1999579535590277*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += (-0.12223985460069445*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += -2.3766004774305554*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += 3.295199924045139*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-6.223246256510417*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += 0.0891994900173611*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-1.3193291558159723*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += 0.07790120442708333*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (1.23345947265625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (-10.549886067708334*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) - 8.579203287760416*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += (2.2649739583333335*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += 0.5220743815104166*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.8029886881510416*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.8029886881510416*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.019632975260416668*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3);
			ret += (-4.127753363715278*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += -4.222093370225695*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 6.68475341796875*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 1.7371758355034723*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.22279866536458334*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.132568359375*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3);
			ret += (-0.07952202690972222*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (3.327060275607639*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s3-s1);
			ret += -11.03763156467014*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-1.9690212673611112*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.11944580078125*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 6.021084255642361*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 7.201321072048611*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (5.658894856770833*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += -3.1624823676215277*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-9.129597981770834*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 1.5369805230034723*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (-3.8490125868055554*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s3-s2);
			ret += -22.924886067708332*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-1.5610555013020833*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.9746636284722222*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += -3.6295934606481484*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 1.8147967303240742*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += -11.51995849609375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) - 1.9497138129340277*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += (-4.096808539496528*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (0.8343098958333334*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.8343098958333334*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.8343098958333334*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-2.0092976888020835*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += (-3.9144151475694446*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1))*cos_k(s1-s0);
			ret += (4.691575792100695*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1))*cos_k(s2-s0);
			ret += -7.3988037109375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += (9.03323703342014*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s1-s0);
			ret += -13.03814697265625*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += -45.04742431640625*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += (-11.336839463975695*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += (-7.383768717447917*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += (1.0232204861111112*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s3-s2);
			ret += (-3.0859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2))*cos_k(s3-s2);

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
			ret += (-0.16487630208333331*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.2548895941840278*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-1.9234958224826388*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += (0.7153116861979166*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s5, s1))*cos_k(s5-s0);
			ret += (-0.31756591796875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += (0.3278266059027778*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (-0.038798014322916664*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.4363606770833333*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0))*cos_k(s3-s1);
			ret += (4.483737521701389*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (0.3249918619791667*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2) + 0.21608479817708334*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2) + 0.4381917317708333*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (0.1950954861111111*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-1.2651774088541667*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += (0.1383124457465278*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (0.2200385199652778*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (-0.05636257595486111*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s4) + 0.18703206380208334*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4) + 0.21925862630208334*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s4) + 0.3122626410590278*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.6449991861979166*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (0.08636474609375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (1.5215861002604167*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (-0.3395182291666667*n_pow(fast_pow(s4, s2), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) - 0.17716471354166666*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) - 0.0946044921875*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s3) - 0.026936848958333332*n_pow(fast_pow(s5, s3), 3)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.3409830729166667*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (7.151713053385417*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (13.155341254340279*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (1.6018337673611112*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s1))*cos_k(s5-s1);
			ret += (-1.4097222222222223*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1))*cos_k(s5-s3);
			ret += (1.11956787109375*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (9.340745713975695*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s0);
			ret += (-1.2228529188368056*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (0.5842624240451388*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += (-1.1319851345486112*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) + 0.027201334635416668*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3) + 0.5090806749131944*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.5279066297743056*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) + 2.81524658203125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (2.3934529622395835*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-1.5080362955729165*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (0.7186075846354166*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (6.402689615885417*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s1);
			ret += (-0.8079359266493056*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (3.3767157660590277*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (-0.1791653103298611*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (3.1260511610243054*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += (1.8251139322916667*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (0.0670166015625*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (0.9497477213541666*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (8.753004286024305*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += (0.012464735243055556*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-0.22892930772569445*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (0.2327541775173611*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += (-0.8576863606770834*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3)*fast_pow(s5, s4) - 0.9852769639756944*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) - 0.4636433919270833*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.3905504014756944*n_pow(fast_pow(s5, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.18052842881944445*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (3.0527479383680554*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (2.6647135416666665*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s4))*cos_k(s5-s4);
			ret += -6.52423095703125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2);
			ret += 1.7187364366319444*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2);
			ret += (-0.9153035481770834*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s1);
			ret += -1.1477728949652777*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2);
			ret += (-1.5981106228298612*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2) + 0.27069091796875*n_pow(fast_pow(s5, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s2) + 2.403774685329861*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += 1.1251424153645833*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2);
			ret += 2.861111111111111*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 5.330952962239583*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (-0.09901258680555555*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s2);
			ret += 0.6204359266493056*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (9.1903076171875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s0);
			ret += 0.05421278211805555*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 7.610127766927083*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (-0.7451714409722222*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s1);
			ret += 0.3595987955729167*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 4.083780924479167*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (-2.1924641927083335*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.9754299587673612*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.1331515842013889*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.2442626953125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (3.690334743923611*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += 1.9547797309027777*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 1.2217339409722223*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 2.6862657335069446*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (0.23847791883680555*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s1);
			ret += 0.4982503255208333*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (-0.54339599609375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (-10.275885687934029*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-1.5912882486979167*n_pow(fast_pow(s5, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2) - 3.0179850260416665*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s5, s4) - 1.1070149739583333*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.5909762912326388*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += (-2.3934529622395835*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s4-s1);
			ret += (4.821831597222222*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s4-s3);
			ret += (-1.2175157335069444*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += -3.6537882486979165*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4) - 3.48919677734375*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 3.169514973958333*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-2.23345947265625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += (4.9727783203125*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += (2.1312120225694446*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s5-s4);
			ret += (13.71298556857639*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s0);
			ret += (8.867926703559029*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += (-0.18804931640625*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (-0.1394382052951389*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += (2.75604248046875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (3.6410386827256946*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (-1.0638631184895833*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += (3.917690700954861*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-1.7329779730902777*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += -8.435933430989584*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 3.349887424045139*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += (-1.3173692491319444*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += -0.8202039930555556*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 1.0359768337673612*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 2.7499593098958335*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 7.0938720703125*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 11.001051161024305*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += (8.33804660373264*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (0.5713636610243056*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s2);
			ret += 1.744140625*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += (-42.05479600694444*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s1-s0);
			ret += (14.316901312934029*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s0);
			ret += (0.9167209201388888*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s2);
			ret += (7.350836859809028*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-10.16641574435764*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-2.3731214735243054*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s1);
			ret += (-11.8238525390625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += (-3.3809000651041665*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (-10.754808213975695*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (0.6251763237847222*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (-1.2219984266493056*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3))*cos_k(s5-s2);
			ret += (-12.29288058810764*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (11.487175835503471*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (-2.1979437934027777*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += -0.4255032009548611*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-9.04300265842014*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s0);
			ret += -3.5667182074652777*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -1.8644883897569444*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-13.583421495225695*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s4-s0);
			ret += -0.9870402018229166*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.11653645833333333*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 8.227213541666666*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-1.5225694444444444*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s4-s0);
			ret += (-0.6099921332465278*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += (-9.447374131944445*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-6.690673828125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2))*cos_k(s2-s1);
			ret += (1.9708997938368056*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2))*cos_k(s3-s1);
			ret += 1.7688734266493056*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3);
			ret += -0.6438734266493056*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3);
			ret += (-11.564507378472221*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s4-s0);
			ret += (-1.3870646158854167*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-4.123942057291667*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (8.19064670138889*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1))*cos_k(s5-s0);
			ret += (0.1561957465277778*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s2);
			ret += (7.923611111111111*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s2);
			ret += (-21.467176649305557*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += 1.1975368923611112*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4);
			ret += -3.384982638888889*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4);
			ret += 2.7499457465277777*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4);
			ret += (-26.591471354166668*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s2-s1);
			ret += (-9.681640625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (-20.48220486111111*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s3-s1);
			ret += (-16.07758246527778*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += -0.8078342013888888*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.4109157986111111*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += (-0.058451334635416664*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s2))*cos_k(s6-s5);
			ret += (-0.6484510633680556*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (-0.5440470377604166*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s2))*cos_k(s6-s4);
			ret += (-0.6037190755208334*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (-0.17540147569444445*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (-0.25555419921875*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s4))*cos_k(s6-s2);
			ret += (-1.7648722330729167*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s4))*cos_k(s6-s3);
			ret += (-0.2512342664930556*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (-0.1307305230034722*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (1.4725613064236112*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-0.045511881510416664*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += (1.1636149088541667*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s6, s4))*cos_k(s6-s1);
			ret += (0.4712117513020833*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4) + 0.63580322265625*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4) + 1.0864461263020833*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-2.181362575954861*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (-4.748948838975695*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (-0.7811279296875*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-0.3916490342881944*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s4))*cos_k(s6-s3);
			ret += (-0.3271416558159722*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (6.404547797309028*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-0.16672770182291666*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (5.74468994140625*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-0.22386338975694445*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (0.1462063259548611*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s4))*cos_k(s6-s0);
			ret += (-2.8977864583333335*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (0.23221842447916666*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-0.009650336371527778*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (3.122775607638889*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (2.3021918402777777*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s3);
			ret += (-3.5149603949652777*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s6, s1)*fast_pow(s6, s2))*cos_k(s4-s3);
			ret += (-5.254564073350695*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += (-1.01409912109375*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += (10.779432508680555*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s0);
			ret += (-2.4392496744791665*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += (17.16256374782986*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (10.25747341579861*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s3))*cos_k(s6-s0);
			ret += (-1.8001234266493056*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3))*cos_k(s6-s5);
			ret += (0.7349039713541666*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s3))*cos_k(s4-s0);
			ret += (-2.7327202690972223*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s3))*cos_k(s5-s4);
			ret += (4.889967176649305*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (0.26983642578125*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (2.5202162000868054*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (3.3403862847222223*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s3);
			ret += (12.962137858072916*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s4))*cos_k(s3-s0);
			ret += (-2.7464057074652777*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s4))*cos_k(s5-s3);
			ret += (0.8942125108506944*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += (0.9530164930555556*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s1);
			ret += (4.322482638888889*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s3);
			ret += (12.78360324435764*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += 3.4094034830729165*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 14.969306098090279*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (1.0544908311631944*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s1);
			ret += 1.5455729166666667*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 14.86783175998264*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 7.3953857421875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (-3.482523600260417*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (-2.4375542534722223*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (4.447564019097222*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (-2.2030164930555554*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s6-s5);
			ret += (6.097547743055555*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-6.130859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s4, s3))*cos_k(s6-s5);
			ret += (11.185655381944445*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (21.411756727430557*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s0);
			ret += (-8.57248263888889*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s3))*cos_k(s6-s4);
			ret += (9.749403211805555*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s1);
			ret += (15.123643663194445*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s1);
			ret += (22.126302083333332*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s1);
			ret += (15.591905381944445*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s3);
			ret += (7.962890625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s5);
			ret += (-0.119140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += 1.3356119791666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 14.94748263888889*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 18.254014756944443*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 18.587890625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (-16.77495659722222*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (-0.09019639756944445*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (-0.08409288194444445*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s4-s0);
			ret += (2.7784559461805554*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-1.7077907986111112*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (12.482367621527779*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s4-s1);
			ret += 0.298583984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 17.841688368055557*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 9.828477647569445*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += (21.507459852430557*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s5-s4);
			ret += (-24.98529730902778*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (-16.134358723958332*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s4-s0);
			ret += (-19.850694444444443*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s6, s4))*cos_k(s4-s0);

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
			ret += (-1.0421142578125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (-2.007168240017361*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s6))*cos_k(s7-s5);
			ret += (-1.9056939019097223*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s2);
			ret += (-0.13096110026041666*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s7, s5))*cos_k(s7-s4);
			ret += (-2.662109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (-2.9959852430555554*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s4);
			ret += (1.7362196180555556*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (-1.3590223524305556*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4))*cos_k(s7-s6);
			ret += (-4.533311631944445*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s6))*cos_k(s7-s4);
			ret += (-6.302517361111111*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s6, s5))*cos_k(s7-s4);
			ret += (-6.891927083333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s4-s3);
			ret += (4.759521484375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (9.08376736111111*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (15.212239583333334*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s5))*cos_k(s6-s0);
			ret += (20.109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s3-s0);
			ret += 23.4609375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);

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
			ret += (-3.3515625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s6))*cos_k(s8-s7);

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
			ret += (-0.10226525200737847*n_pow(fast_pow(s2, s0), 8)*fast_pow(s1, s0) + 0.019888136121961806*n_pow(fast_pow(s1, s0), 7)*n_pow(fast_pow(s2, s0), 2) + 0.04651980929904514*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 4) + 0.12016720241970485*n_pow(fast_pow(s2, s0), 6)*n_pow(fast_pow(s1, s0), 3))*cos_k(s1-s0);
			ret += -0.3714506361219618*n_pow(fast_pow(s2, s1), 7)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.3316743638780382*n_pow(fast_pow(s1, s0), 7)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.2445322672526042*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0) + 1.5093917846679688*n_pow(fast_pow(s2, s1), 5)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0) + 2.027325948079427*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 5.78125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 3);
			ret += (0.04466078016493056*n_pow(fast_pow(s2, s0), 6)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0) + 0.049452887641059026*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0) + 0.834713406032986*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2) + 3.916550530327691*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 2))*cos_k(s1-s0);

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
			ret += (-2.6186803181966147*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2) - 0.42976125081380206*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0) + 0.3308342827690972*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2) + 1.1026984320746527*n_pow(fast_pow(s2, s0), 6)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (-0.03852081298828125*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2) - 0.041079203287760414*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s1), 2) + 0.007508171929253472*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s1), 4)*fast_pow(s1, s0) + 0.024715847439236112*n_pow(fast_pow(s2, s0), 6)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (-0.3833533393012153*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 2) - 0.06462860107421875*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2) - 0.003973219129774306*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s1), 4)*fast_pow(s2, s0) + 0.06990475124782985*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2) + 0.24018944634331596*n_pow(fast_pow(s3, s1), 6)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.46045684814453125*n_pow(fast_pow(s1, s0), 6)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (-0.06304423014322917*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s3, s1) - 0.019888136121961806*n_pow(fast_pow(s1, s0), 7)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.016043768988715276*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3) - 0.007998996310763888*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1) + 0.017727322048611112*n_pow(fast_pow(s2, s0), 7)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.052313910590277776*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0))*cos_k(s3-s2);
			ret += -0.5745697021484375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.8429548475477431*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) + 0.010186937120225694*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.07810211181640625*n_pow(fast_pow(s3, s0), 6)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.12031979031032985*n_pow(fast_pow(s2, s1), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.38169945610894096*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.4531877305772569*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-9.038877699110243*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2) - 0.744659423828125*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0) + 0.539703369140625*n_pow(fast_pow(s2, s1), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0) + 0.939239501953125*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += -5.954659356011285*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) - 3.7698771158854165*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0) - 2.9612833658854165*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.8962749905056424*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.2657250298394097*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s1) - 0.07244110107421875*n_pow(fast_pow(s2, s1), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.26521725124782985*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.904251946343316*n_pow(fast_pow(s3, s0), 6)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.1194500393337674*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 2.512374030219184*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1);
			ret += (-3.247433132595486*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2) - 0.6111518012152778*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) - 0.7274161444769965*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1))*cos_k(s2-s1);
			ret += (-2.620791965060764*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2) + 4.028043111165364*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0) + 2.597683376736111*n_pow(fast_pow(s2, s1), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0))*cos_k(s3-s0);
			ret += (-1.2943047417534723*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s1) - 1.0663045247395833*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.8669501410590278*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) - 0.6627265082465278*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0) - 0.11335245768229167*n_pow(fast_pow(s3, s0), 5)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.023996988932291668*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.21147664388020834*n_pow(fast_pow(s2, s1), 5)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.594512939453125*n_pow(fast_pow(s1, s0), 6)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.8675469292534722*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s0) + 1.3206295437282987*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += -1.6200086805555556*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) - 0.3134494357638889*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0635036892361111*n_pow(fast_pow(s2, s1), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.11522081163194445*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.3457709418402778*n_pow(fast_pow(s3, s0), 6)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.7587381998697916*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.5671030680338541*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);
			ret += (-3.3039093017578125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s3, s2), 2) - 1.5375620524088542*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.24018944634331596*n_pow(fast_pow(s1, s0), 6)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1687774658203125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s2) - 0.06990475124782985*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s2), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.011023627387152778*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.014996846516927084*n_pow(fast_pow(s3, s2), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0) + 0.06462860107421875*n_pow(fast_pow(s3, s2), 5)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 1.2458826700846355*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0) + 3.6872626410590277*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += -19.00368923611111*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) - 4.22951422797309*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.18765428331163195*n_pow(fast_pow(s2, s1), 4)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 4.588802761501736*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s3, s1) + 4.900611877441406*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += (-9.271353827582466*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0) - 2.4499715169270835*n_pow(fast_pow(s2, s0), 5)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 2.4499715169270835*n_pow(fast_pow(s2, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 1.1415506998697917*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.3124864366319444*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 1.3971354166666667*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 4.463663736979167*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 4.463663736979167*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 6.547743055555555*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (-9.327194213867188*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 6.040968153211805*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.033070882161458336*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 4.133577134874132*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0) + 11.061787923177084*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) + 17.592183430989582*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += -12.895824856228298*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) - 5.4334716796875*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) - 1.9093254937065973*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s3, s1) + 4.04954359266493*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 10.080940246582031*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 8.41427273220486*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.5499182807074653*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 1.0677337646484375*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 1.0677337646484375*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 1.3251003689236112*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 1.3251003689236112*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += -10.084915161132812*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) - 9.214223225911459*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s2) - 4.6071116129557295*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-27.81911383734809*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 5.193562825520833*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 1.953460693359375*n_pow(fast_pow(s3, s2), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 9.0804443359375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 9.0804443359375*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s1-s0);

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
			ret += (-1.9917076958550348*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0) - 0.9958538479275174*n_pow(fast_pow(s4, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0) + 1.889417012532552*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2))*cos_k(s1-s0);
			ret += (-0.04757718686704283*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0) - 0.08997203685619214*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0) + 1.9884895042136863*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2))*cos_k(s1-s0);
			ret += (-3.8866023310908564*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0) - 1.9161331741898149*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) - 1.1535963835539642*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0) + 7.194932725694445*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2))*cos_k(s2-s0);
			ret += (-0.6458799574110243*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1) - 0.1642481486002604*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1) + 0.11647457546657985*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2))*cos_k(s4-s1);
			ret += (-0.42387305365668404*n_pow(fast_pow(s3, s0), 6)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1) - 0.17370577211733218*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.14538489447699654*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) - 0.10934250443070023*n_pow(fast_pow(s4, s1), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.05186038547092014*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0) + 0.09049903021918403*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.2811499701605903*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.2930586073133681*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1) + 0.4342543990523727*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) + 0.8852640787760416*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-0.1158633761935764*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0) - 0.047643025716145836*n_pow(fast_pow(s4, s2), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0) - 0.030305650499131944*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0) + 0.026819864908854168*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2))*cos_k(s1-s0);
			ret += (-1.0372755262586806*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s3, s1) - 0.8407626681857638*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s3, s1) - 0.648331536187066*n_pow(fast_pow(s4, s2), 4)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) + 0.11008961995442708*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2))*cos_k(s3-s1);
			ret += (-0.2475653754340278*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.11771392822265625*n_pow(fast_pow(s1, s0), 5)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.09373219807942708*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0) + 0.0171051025390625*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0) + 0.019208272298177082*n_pow(fast_pow(s4, s2), 5)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.07351515028211805*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2) + 0.0796296861436632*n_pow(fast_pow(s2, s0), 5)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2) + 0.08887820773654515*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.12004343668619792*n_pow(fast_pow(s3, s1), 4)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s4, s2) + 0.24563683403862846*n_pow(fast_pow(s3, s1), 6)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += -2.1404953002929688*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.5987594039351852*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.28762393527560765*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.8452074969256366*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += -2.563950432671441*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 1.7792748345269098*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) - 1.7345606486002605*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.28932613796657985*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-1.2129703097873263*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1))*cos_k(s2-s1);
			ret += (-18.85932300708912*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0))*cos_k(s3-s0);
			ret += (-4.167279561360677*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 1.6591271294487848*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.5742204454210069*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.9819268120659723*n_pow(fast_pow(s4, s0), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 2.639578925238715*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += -2.5989515516493054*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.6016995465313947*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 1.5149705674913194*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.9052632649739584*n_pow(fast_pow(s4, s0), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-1.6631368001302083*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.8546427973994503*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0) - 0.2015109592013889*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.24015638563368055*n_pow(fast_pow(s3, s0), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.05569118923611111*n_pow(fast_pow(s2, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) + 2.116385565863715*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 3)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 2.116385565863715*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 2.051478068033854*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 4.473741319444445*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0))*cos_k(s4-s3);
			ret += -1.8005710177951388*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) - 1.017462271231192*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.6248513680917246*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.046667876066984956*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 2.3835426613136574*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-2.102415296766493*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (4.504733050311053*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += -3.4487293384693287*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 1.6805770308883101*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 1.3393277768735532*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1);
			ret += (-15.865703441478589*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s3, s0))*cos_k(s3-s0);
			ret += (-2.6770587497287326*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.8916778564453125*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) - 0.18114584463614006*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.24679961027922453*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) + 3.4670641863787615*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1))*cos_k(s3-s2);
			ret += -1.6789539478443287*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 1.1142476399739583*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.6663990727177372*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) - 0.4707418371129919*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.27010458487051503*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-5.323307743778935*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1) - 4.7829451384367765*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 2.683551929615162*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.924337316442419*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 7.3266855875651045*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s4-s0);
			ret += (-0.2596743548357928*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) + 0.47156524658203125*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1) + 2.867397732204861*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += -1.6479842574508101*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.28753718623408564*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.002373306839554398*n_pow(fast_pow(s4, s3), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.03335543032045717*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-3.0838354605215565*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += -3.7091505262586804*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 2.7712699042426214*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) - 1.984269036187066*n_pow(fast_pow(s4, s3), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.1756885669849537*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.30540211995442706*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (0.8625541969581887*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s1))*cos_k(s2-s1);
			ret += (-0.7181421915690104*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s3, s0))*cos_k(s3-s0);
			ret += (-0.04609708432798033*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.0005854853877314815*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.3710479736328125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.3805460046838831*n_pow(fast_pow(s4, s3), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 1.5069879602502894*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += -0.5211385091145834*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.25011302806712965*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.003910771122685185*n_pow(fast_pow(s4, s3), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.12027118824146411*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-3.565621270073785*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 4.9239654541015625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) - 1.1410528112340856*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.10812943070023148*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.04826807092737268*n_pow(fast_pow(s3, s0), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.17876236527054398*n_pow(fast_pow(s4, s3), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.3665737575954861*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s3), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.23155947084780093*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.27115518075448497*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3) + 1.3199903700086806*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.7351209852430556*n_pow(fast_pow(s2, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-1.2677764892578125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s3) - 1.236830817328559*n_pow(fast_pow(s2, s1), 4)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) - 0.8530442979600694*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) - 0.008732265896267362*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) + 0.08157263861762153*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (-4.136761983235677*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += -0.8259237783926504*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.6938900417751737*n_pow(fast_pow(s4, s3), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 1.092444243254485*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.06840373851634839*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-5.0298351711697045*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0) - 0.5820903071650753*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.0128173828125*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 4.069891470449942*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s2) + 4.352547257034867*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 5.735713252314815*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s1-s0);
			ret += (-15.51600166603371*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s3, s0) - 3.2541746916594327*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 5.180354365596065*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) - 2.3122117784288196*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) - 1.6012352837456598*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 3)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 0.10182020399305555*n_pow(fast_pow(s3, s0), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 0.8086683485243056*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) + 1.3553444191261574*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 1.4300537109375*n_pow(fast_pow(s4, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) + 1.784326058846933*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-1.2913552743417245*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s4, s1) + 0.1901423136393229*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2) + 0.5287424723307291*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.8262817947952835*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) + 0.8542952360930266*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) + 4.743155585394965*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (-1.468117325394242*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) - 1.2519121523256656*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) - 0.6052734940140335*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) - 0.027229874222366897*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s2) + 1.3115203292281539*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += -4.89033677842882*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 2.1042955186631946*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 3.317867702907986*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.8752577039930555*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 1.1144994099934897*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 1.241043938530816*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s3), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 1.4600558810763888*n_pow(fast_pow(s3, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.7382066514756945*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3) + 0.7584364149305556*n_pow(fast_pow(s4, s3), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += (-2.8113199869791665*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (0.005793253580729167*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s3) + 1.397568596733941*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 2.45637936062283*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += 4.8186086018880205*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += (1.3228081597222223*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 2.0218664098668984*n_pow(fast_pow(s4, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 7.374675609447338*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 15.032118055555555*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += -11.219146728515625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += (25.285645096390336*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += (15.536857887550637*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s2-s1);
			ret += -31.559254116482204*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 8.084334762008101*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += (-3.7257410685221353*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += (-24.863771226671005*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 22.74561055501302*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1) + 0.10194340458622685*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 3.01914299858941*n_pow(fast_pow(s4, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (-21.69053762930411*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += (-3.247791431568287*n_pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1) - 1.0238048412181713*n_pow(fast_pow(s4, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.3869900173611111*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1) - 0.10375693992332176*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) + 0.7393473872432003*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 1.2225387008101851*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1) + 4.556742350260417*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += -7.791810494882089*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += -7.801489935980903*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 4.145935906304254*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-5.600418655960648*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 2.753251252350984*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 2.2725753784179688*n_pow(fast_pow(s4, s2), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 13.038326687282986*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (4.383678294994213*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += -2.7093568024811923*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.7999601010923032*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += (0.6204890498408565*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (-10.453833403410735*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += -15.083469814724392*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.40018124050564235*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-7.46966552734375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 5.058477048520689*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) - 4.403496071144387*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.3915066189236111*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.5756994176793981*n_pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.7601171422887731*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) + 1.1075281213831019*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (-20.971167105215567*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) - 17.361241658528645*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 1.4803831312391493*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 2.7513834635416665*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += (-0.48172957808883105*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += -5.256797225387008*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.36952605070891203*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 5.6431469387478295*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3);
			ret += (-1.8039782488787617*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 1.0588607788085938*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 4.130214549877025*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 4.705942789713542*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 7.423275417751736*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += -15.246136983235678*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 5.912634955512153*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3);
			ret += (-0.14344505027488427*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) + 0.6459582293475116*n_pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 1.6261927286783855*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 6.521552756980613*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (0.742507086859809*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s4, s3))*cos_k(s3-s1);
			ret += -17.226063481083624*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) - 16.906764842845774*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 16.8667317143193*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 16.30544987431279*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 13.35787511754919*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 5.438768457483362*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 8.97776511863426*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (8.485466285988137*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-8.462918316876447*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) - 7.26745209870515*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) + 0.5429506655092593*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) + 3.0941071686921298*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) + 3.490627712673611*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1) + 4.240117956090857*n_pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += -28.882009153012877*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 16.04969561541522*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 13.849680017541957*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 2.1081921612774885*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 3.809913917824074*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (27.266038965295863*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (-8.002473054108796*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.017332288953993056*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s3-s2);
			ret += -20.216420491536457*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 20.207321166992188*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) - 18.804334852430557*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 14.704384132667824*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 9.924050790292245*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 4.255773756239149*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 4.368570963541667*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-3.1945326063368054*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) + 1.0354083025896992*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 2.314667313187211*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 5.043964527271412*n_pow(fast_pow(s4, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 5.884591279206453*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 6.40447093822338*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 8.965138753255209*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s4-s0);
			ret += (0.7336171468098959*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (-10.022091335720486*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) - 3.493377685546875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 6.716320461697049*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 3.4862478750723382*n_pow(fast_pow(s4, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 31.777036031087242*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-1.943572998046875*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (1.562572055392795*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s2-s1);
			ret += (-34.245279006016105*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 17.122639503008052*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (-5.529552883572048*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 3.383015950520833*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s2))*cos_k(s4-s1);
			ret += -12.1074139630353*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 6.05370698151765*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 9.374601010923032*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s1) - 4.687300505461516*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 7.998289885344328*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += (2.3941544897762346*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s1) + 1.1970772448881173*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (8.69246588812934*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s1))*cos_k(s2-s0);
			ret += -19.29428072328921*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 19.29428072328921*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 14.143494217484086*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) + 5.676514802155672*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += (-3.7340234827112266*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1))*cos_k(s3-s2);
			ret += -28.905505710177952*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += (-17.06643507215712*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 87.7123610885055*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += -43.973329332139755*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += (-14.229803014684606*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 12.82931970666956*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 9.852882667824074*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) + 19.103993733723957*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s2-s1);
			ret += (5.346804583514178*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) + 50.13170878092448*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-19.490384702329283*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 59.985762419524015*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s2))*cos_k(s3-s1);
			ret += -60.85358683268229*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += (-4.11545251916956*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (-6.940087212456597*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += -20.866700066460503*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += (4.149696632667824*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 18.82420575177228*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (22.296597516095197*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += -30.879042166250724*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += (26.326052630389178*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s3-s2);
			ret += (-9.379021538628471*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-10.356391059027779*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += -50.09605464228877*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += -26.829689308449073*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += (66.387530291522*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2))*cos_k(s2-s0);
			ret += -20.790516323513454*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -50.02237249303747*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += (13.059973822699654*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s2-s1);
			ret += (-6.15234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2)*fast_pow(s4, s2))*cos_k(s4-s3);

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
			ret += (0.7322591145833334*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (0.45177092375578703*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (9.600713376645688*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (0.028143141004774306*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s5, s1))*cos_k(s5-s1);
			ret += (-0.611602783203125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s5, s1) + 0.13896800853587962*n_pow(fast_pow(s5, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 1.4060643513997397*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1) + 0.7051001654730903*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s5, s1))*cos_k(s5-s2);
			ret += (-0.09200032552083333*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (2.6584404839409723*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (0.018067536530671297*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.06279246012369792*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) + 0.24129796911168983*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (1.6919759114583333*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (5.247971146195023*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s3, s0))*cos_k(s3-s0);
			ret += (-0.02742399992766204*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s4, s1))*cos_k(s4-s1);
			ret += (-2.3941172847041376*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) + 0.19748009575737846*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s3, s0)*fast_pow(s4, s1) + 0.4113241125036169*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) + 0.687605963812934*n_pow(fast_pow(s5, s2), 4)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1) + 1.6345994737413194*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (-1.4933844672309027*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s5, s2) - 0.0515382554796007*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s5, s2) - 0.010005244502314815*n_pow(fast_pow(s4, s1), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2) + 0.048298023365162035*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2) + 0.0625316478587963*n_pow(fast_pow(s5, s2), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s5-s1);
			ret += (-0.03092815257884838*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (8.949120415581596*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (0.057572258843315974*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s4, s1))*cos_k(s4-s1);
			ret += (-0.2146219324182581*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s4, s1) - 0.17673096833405672*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) - 0.03208132143373842*n_pow(fast_pow(s5, s4), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.08140790020978009*n_pow(fast_pow(s3, s0), 4)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.25964270697699654*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s4-s2);
			ret += (-1.3551514237015336*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s4) - 0.3666709617332176*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) - 0.3382771809895833*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s5, s4) + 0.34021391691984953*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (0.7668502242476852*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s5, s4))*cos_k(s5-s4);
			ret += (0.00412750244140625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (0.3208702935112847*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (-0.03495958116319445*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.006944444444444444*n_pow(fast_pow(s4, s2), 4)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.05034298366970486*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += (2.4496197170681424*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += (-0.9225870768229166*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) - 0.6324030558268229*n_pow(fast_pow(s4, s2), 4)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) - 0.32046084933810765*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s5, s3) - 0.29760996500651044*n_pow(fast_pow(s5, s3), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.31950293646918404*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-0.3328043619791667*n_pow(fast_pow(s4, s2), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) - 0.14607747395833334*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.1831292046440972*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s3) - 0.15498860677083334*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) - 0.0868191189236111*n_pow(fast_pow(s2, s0), 5)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.03523084852430555*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.015001085069444444*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.2659132215711806*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.3389621310763889*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += -7.77618408203125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.0750181410047743*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-3.4812113444010415*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += -1.9785215589735243*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-5.1263071695963545*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.9474026715313947*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) + 2.4755757649739585*n_pow(fast_pow(s5, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 6.48372056749132*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += -11.043595773202401*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 1.1464612042462383*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 1.8856865211769387*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (9.714820014105904*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += (-1.8728041472258392*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s2);
			ret += -3.4636812563295716*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-4.85331952130353*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.2711009272822627*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 1.207604584870515*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) + 1.451133162887008*n_pow(fast_pow(s5, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 5.254639802155672*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (5.626623083043982*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s1))*cos_k(s5-s0);
			ret += (-0.2993729202835648*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1))*cos_k(s5-s2);
			ret += (0.38605838351779515*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s1))*cos_k(s5-s3);
			ret += 0.2075511791087963*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -18.90160228587963*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 2.978435375072338*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-1.490330731427228*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += -0.24217845775462962*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-4.497597871003328*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s1);
			ret += (-2.393623634620949*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.9928213048864294*n_pow(fast_pow(s4, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.08643454092520254*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) + 0.07410204852068866*n_pow(fast_pow(s5, s3), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.2580249927662037*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += -3.325746606897425*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-3.8511166042751737*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) - 1.5200568305121527*n_pow(fast_pow(s5, s3), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 1.494264390733507*n_pow(fast_pow(s4, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) - 0.19623876501012733*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) + 0.2589518229166667*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (1.440773575394242*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (6.972613016764323*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += 1.4617951004593461*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 1.90195804172092*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.6363330417209201*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (10.831066838017216*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (1.5200458102756076*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += 0.2845577663845486*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 3.4014355694806135*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 6.862334074797453*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (0.8915102923357928*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += (-0.7111528184678819*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s2);
			ret += 0.6084430835865162*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (9.627468815556279*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (-0.17055963586877892*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-0.8040833649811922*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += 1.041778281882957*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-4.349147655345775*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s3) - 3.521514892578125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) - 3.0431043836805554*n_pow(fast_pow(s4, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) - 1.4017820005063657*n_pow(fast_pow(s5, s3), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.38762523509837965*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) + 2.8884186921296298*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (2.0547719884801796*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (-0.6599861427589699*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (-0.1264377170138889*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) - 0.031211005316840276*n_pow(fast_pow(s5, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 1.1341959635416667*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3) + 1.2073838975694444*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3) + 2.8460795084635415*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3) + 2.8551788330078125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += 2.957701223867911*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.014133594654224537*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 2.345951786747685*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-1.1740558765552662*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += -8.006070454915365*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-2.054749100296586*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.6104394418221933*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.13424597846137154*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) - 0.00659660056785301*n_pow(fast_pow(s5, s3), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.17434127242476852*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (1.8277904369212963*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += -2.455630549678096*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-3.39268465395327*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) - 0.2637162385163484*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3)*fast_pow(s5, s3) + 1.876305756745515*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3) + 1.8459512216073495*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += 0.2466032240125868*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 7.863682217068142*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-1.0464491667570892*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += 0.03824050338179977*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.19698672824435765*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.005295082374855324*n_pow(fast_pow(s5, s4), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.0012102480287905092*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) + 0.054193849916811344*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.1662009910300926*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (0.10985197844328703*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += 0.6376622517903646*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-6.127776251898871*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-2.2409826208043984*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) - 0.8661730730975116*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.5316518147786459*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.25095000090422453*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3)*fast_pow(s5, s4) + 1.1242347999855324*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) + 1.5723673502604167*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (-1.5614070185908564*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) - 2.6466347023292824*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) - 0.5920082374855324*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.0006646050347222222*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3)*fast_pow(s5, s4) + 0.2850525467484086*n_pow(fast_pow(s4, s3), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += 2.0419368037471064*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (4.193553218135127*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s1-s0);
			ret += (-3.570720531322338*n_pow(fast_pow(s4, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2) - 2.9239089400679976*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2) - 0.785848546911169*n_pow(fast_pow(s5, s1), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2) + 10.861190795898438*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s0);
			ret += (-0.8432532416449653*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2))*cos_k(s5-s1);
			ret += (8.789551063820168*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2))*cos_k(s5-s3);
			ret += (-22.217985930266202*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s1-s0);
			ret += (-8.74333671287254*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s2-s0);
			ret += (-5.998225459346065*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 4.792215983072917*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) - 4.210422092013889*n_pow(fast_pow(s5, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 1.128711841724537*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.6349125614872685*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1) + 3.522797195999711*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-0.6328125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-2.501911304615162*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2) + 4.45594561541522*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1))*cos_k(s5-s2);
			ret += (-4.423577767831308*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2) - 0.6671984637225116*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1) + 1.3445533469871238*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s1) + 3.96202313458478*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2) + 2.192726417824074*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s3);
			ret += (-9.816195170084635*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s1-s0);
			ret += (-0.4018520779079861*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.09964469627097801*n_pow(fast_pow(s5, s3), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 0.07511336715133102*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) + 1.0087252016420718*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-3.1349111486364296*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (0.3784603542751736*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += (-3.1425148292824074*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 1.0750167281539351*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3) - 0.8523050944010416*n_pow(fast_pow(s5, s3), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.32421592429832174*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.7638668484157987*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 1.0699536358868633*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 2.5640405725549766*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (-2.2473212348090277*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 2.7271660698784723*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.8474284984447338*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.11138379132306134*n_pow(fast_pow(s5, s3), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s5-s3);
			ret += (-8.355231673629195*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s1-s0);
			ret += (-2.2331116287796586*n_pow(fast_pow(s5, s4), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 4.393024585865162*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2) - 0.5504339712637442*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) + 2.8148351598668984*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (10.891544200755932*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += -5.296508223922165*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 0.17666710747612846*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2) + 0.014906141493055556*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.4277004665798611*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += -5.2485184846100985*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 4.906997963234231*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 1.2991731431749132*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s5, s4) - 1.004468282063802*n_pow(fast_pow(s5, s2), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4) - 0.9255622581199363*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2) - 0.3007224754050926*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (0.34327160870587387*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s2-s1);
			ret += (-5.44682933666088*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 1.0850118001302083*n_pow(fast_pow(s5, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s4) - 0.40073196976273145*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2) - 0.29118064597800924*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.36467545120804395*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 6.545726634837963*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += -1.6638590494791667*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 1.4487262301974826*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 1.1953260633680556*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s5, s4) - 0.24577416314019096*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2);
			ret += (-14.897412618001303*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s4-s0);
			ret += (4.560741283275463*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s2), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += -5.162799128779659*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 5.1061974984628185*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 4.849327087402344*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 1.1832464712637443*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2) - 1.0951636985496238*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s5, s4) - 0.8960692794234665*n_pow(fast_pow(s5, s2), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4);
			ret += (-3.0838809543185763*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2))*cos_k(s5-s1);
			ret += (0.21037122938368055*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.4979994032118056*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 1.2807345920138888*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 2.7428826226128473*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-3.232639736599393*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-10.168635615596065*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (4.437550862630208*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (-1.241985179759838*n_pow(fast_pow(s5, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += (24.15350200511791*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1))*cos_k(s5-s4);
			ret += (-26.421992549189813*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (-4.068726716218172*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (-11.328247635452836*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += (-6.171289797182436*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1) + 4.524078651710793*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1) + 4.524078651710793*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1) + 4.548585114655672*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (-42.20940483940972*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (22.747777303059895*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (8.924596715856481*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += (-3.3203633626302085*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (12.320359406647858*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s5, s2))*cos_k(s5-s0);
			ret += (-6.314709133572048*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2))*cos_k(s5-s1);
			ret += (-11.707073070384839*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2))*cos_k(s5-s2);
			ret += (12.228444417317709*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (-20.03753436053241*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (2.2288985075774015*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (-1.0256319399233218*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += (-24.020003142180265*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-7.47734691478588*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4) - 1.2696623625578705*n_pow(fast_pow(s5, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.42369814272280093*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4) + 1.812846996166088*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s4) + 0.9260765358253762*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (1.0085709183304399*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (-4.250271549931279*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s4);
			ret += (-2.721649169921875*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s2-s1);
			ret += (9.892865781430844*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s0);
			ret += (1.8201678240740742*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s1);
			ret += (3.442973949291088*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 11.346718399612993*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += (-5.683331807454427*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (-0.5755496554904513*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (2.7189949883355036*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += (1.4371484827112269*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-9.0555823997215*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (-0.31928111888744215*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (0.4339975427698206*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += (2.2095495153356484*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-14.813774391456887*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s2)*fast_pow(s5, s4) - 10.091258861400464*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (6.369845920138889*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (1.8631297923900463*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s4);
			ret += (15.872778433340567*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-1.7862427322952836*n_pow(fast_pow(s5, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (-3.3697724518952548*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 3.3697724518952548*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 1.1003141049985532*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s4, s3) + 8.300026787651909*n_pow(fast_pow(s5, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (3.2382125854492188*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += (-38.598961159035014*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-11.46391381157769*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += (-12.173403987178096*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (-13.97893495912905*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (-4.011980692545573*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (0.396641766583478*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (-8.002509223090279*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3) - 5.859232584635417*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3) - 11.214661209671586*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3) - 0.9576659025969328*n_pow(fast_pow(s5, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.11693714283130786*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1) + 4.6798276548032405*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += (-5.460191514756945*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s2);
			ret += (-4.5858154296875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s3);
			ret += -35.600225377965856*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3);
			ret += 7.355571605541088*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3);
			ret += (-4.1317087809244795*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s2-s0);
			ret += (7.200711285626447*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s2-s1);
			ret += -18.63975496645327*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3);
			ret += (3.140746505172164*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s3-s1);
			ret += -13.645970945005063*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3);
			ret += (-23.920883178710938*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s0);
			ret += (-21.80999755859375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3) - 8.478188973885995*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3) - 6.020686396846065*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3) - 0.0052032470703125*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1) + 2.0610425030743635*n_pow(fast_pow(s5, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) + 4.489495171440972*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s3) + 20.752365112304688*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += (-2.9860941569010415*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s2);
			ret += (-1.414602209020544*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3) + 4.4162026864511*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += -10.056955690737125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3);
			ret += (-18.158736052336515*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += -10.135320875379774*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3);
			ret += -5.641908998842593*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 3.417516072591146*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.03583215784143518*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.19498697916666666*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4);
			ret += (-9.835450066460503*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += -7.489670647515191*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 9.977166069878471*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 3.041234334309896*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 1.8630534984447338*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) + 0.11919629132306134*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (0.560166252983941*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s1);
			ret += (20.55969633879485*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += -7.005375897442853*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 13.95099668149595*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 1.097926104510272*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.421142578125*n_pow(fast_pow(s5, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) - 0.27169234664351855*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0029161241319444445*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-2.2646269621672452*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.49773576524522567*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s4-s3);
			ret += (-17.656630056875724*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += -7.4755822640878185*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 6.103856687192564*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.8753647980866609*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.049198009349681715*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 14.549114933720341*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-8.899616947880498*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += 0.8615872418438947*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 8.185791863335503*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-4.599244859483507*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (7.550152248806423*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (-8.405181884765625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3))*cos_k(s5-s2);
			ret += (8.626502143012154*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3))*cos_k(s5-s3);
			ret += 1.6867090861002605*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 5.204264605486834*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 5.790166501645689*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-4.812937418619792*n_pow(fast_pow(s2, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += (-3.401497734917535*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += -0.20981484872323494*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-40.366943359375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s3-s1);
			ret += 3.5500476978443287*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-12.232963844581887*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += 5.638433103208189*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (0.24007161458333334*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) + 8.119269476996529*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (1.175077650282118*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (-33.77059993037471*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += (-2.905900178132234*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3) - 1.8250229446976274*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += -0.7582533094618056*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -21.186093083134406*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-8.10906982421875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 1.9444913510923032*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s4) + 8.624582926432291*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 11.395381786205151*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (7.377076890733507*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s0);
			ret += -3.8806064746997975*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-2.4002612078631365*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += (-3.0163003427010997*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s2);
			ret += -36.84600095395689*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-2.2260702627676503*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s4-s3);
			ret += (-19.512757477936923*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-2.6496118616174766*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += -18.587299488208913*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-8.85310787624783*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-2.734463444462529*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s1);
			ret += (-0.15954420301649305*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.1305389404296875*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.1422271728515625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.1422271728515625*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += (-1.8441196017795138*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-1.3961820249204282*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s4-s1);
			ret += (-0.01182217068142361*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s1-s0);
			ret += (-3.964919290424865*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s2)*fast_pow(s5, s3) - 1.9824596452124326*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s0);
			ret += (4.096885681152344*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (-3.5997994505328896*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3) - 1.7998997252664448*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3) + 2.0503086042992864*n_pow(fast_pow(s5, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s2)*fast_pow(s5, s3) + 1.0251543021496432*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2) + 4.113679391366464*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-8.132439224808305*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2))*cos_k(s1-s0);
			ret += (-15.410614013671875*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2) - 2.518386558250145*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2))*cos_k(s3-s0);
			ret += (7.435332121672453*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s1);
			ret += (5.013703522858797*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += (-6.804083930121528*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.5315890842013888*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s5, s3) + 5.042408695927373*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 5.042408695927373*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s1-s0);
			ret += (-20.108059918438947*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s3) - 6.523153234411169*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s2-s0);
			ret += (-2.918500547055845*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s5, s3) + 0.2656696460865162*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s4-s2);
			ret += (-1.807952880859375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += -20.441894813820166*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -18.891936125578702*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 6.931336296929254*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-10.287543402777779*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s1);
			ret += (-10.749710648148149*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-13.202604505750868*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += -31.264129638671875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (0.048297740794994215*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s4) + 1.0747881288881656*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 1.0747881288881656*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 2.894595393428096*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s4-s0);
			ret += (-0.8007496021412037*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += (3.085049381962529*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (1.6260794180410878*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += -21.088062992802374*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -1.1100842511212383*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -19.424714265046298*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += (-6.122960973668982*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1))*cos_k(s5-s1);
			ret += (-6.9951310334382235*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1))*cos_k(s5-s2);
			ret += -4.425966616030093*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += 9.686301902488426*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += 2.0798517862955728*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += 2.931585523817274*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += (13.655708878128618*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s0);
			ret += 0.9926904748987269*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += (-3.6273283781828702*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s2-s1);
			ret += (-18.582647252965856*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s5-s0);
			ret += (-11.249220671477142*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s5-s1);
			ret += (-49.22907624421296*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s2-s1);
			ret += (32.67481486002604*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s0);
			ret += (-30.75231537995515*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s1);
			ret += (7.376381202980324*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (-13.131484420211226*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s2-s1);
			ret += (7.624780160409433*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (-61.802140412507235*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += -20.137027316623264*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4);
			ret += 1.033863208912037*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4);
			ret += (-10.965197527850115*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s2-s0);
			ret += (6.235622264720775*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s2-s1);
			ret += -22.607501842357493*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4);
			ret += (19.577630784776474*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s4-s1);
			ret += -13.199490299931279*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4);
			ret += (-42.770409478081596*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (9.281325163664642*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4))*cos_k(s2-s0);
			ret += (-14.264716536910445*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4))*cos_k(s4-s0);
			ret += (-3.4206218013057*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (-10.887559678819445*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s4-s2);
			ret += -17.764570448133682*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-4.6443300600405095*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += -11.216668023003471*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (2.2642370153356484*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s2-s0);
			ret += -18.436329029224538*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-22.864213166413485*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s2);
			ret += -70.66310458713107*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += -64.23249364782262*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-28.881040785047745*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += -63.761053014684606*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-6.163728502061632*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += (0.7023095024956597*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += 0.49156245478877314*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3);
			ret += (-17.165399622034144*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += 10.519263090910735*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3);
			ret += 7.044770417390047*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3);
			ret += (-2.6854513662832753*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += 1.0596384119104456*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3);
			ret += (-22.50815554018374*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s0);
			ret += (3.022359494809751*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s2);
			ret += (-15.816083554868344*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s1-s0);
			ret += (-12.547914293077257*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += (-12.833831221969039*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += -13.213746812608507*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -5.836673030146846*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -32.031208744755496*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-32.309148717809606*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += -69.61682411476419*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-11.017668830023872*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-8.192463627567998*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += -10.703891047724971*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-19.5898279260706*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s2-s1);
			ret += (-3.5401939109519676*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s3-s0);
			ret += (-4.616834852430555*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s3-s1);
			ret += (-8.915174696180555*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-23.037300392433448*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += (4.454263475206163*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-8.775771529586226*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-6.220713297526042*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2)*fast_pow(s5, s2))*cos_k(s5-s3);
			ret += (-7.54885412145544*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4))*cos_k(s3-s2);
			ret += (-11.077939633969907*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s1))*cos_k(s1-s0);
			ret += (-18.14819561993634*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s2-s0);
			ret += (-6.478519015842014*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s3-s2);
			ret += -5.530233877676505*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2);
			ret += -67.04203174732349*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2);
			ret += (-23.792955186631943*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s3-s2);
			ret += (-34.905372902199076*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s4-s2);
			ret += (-5.591714364510995*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s1);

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
			ret += (-0.018731858995225694*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s6, s1))*cos_k(s6-s2);
			ret += (-0.3115791038230613*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1))*cos_k(s5-s2);
			ret += (-3.033283374927662*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s1))*cos_k(s5-s3);
			ret += (-0.19534499556929977*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s6, s2))*cos_k(s6-s1);
			ret += (-0.24640994601779515*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1))*cos_k(s5-s2);
			ret += (1.3094468293366608*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s5, s1)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-0.1491487291124132*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-0.7157909252025463*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (0.49302758110894096*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s6, s2))*cos_k(s6-s1);
			ret += (-0.8122513382523148*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s6, s2))*cos_k(s6-s3);
			ret += (-0.49654699254918977*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2))*cos_k(s5-s1);
			ret += (-0.13742828369140625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s2), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-0.4861320213035301*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s2), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (0.26488127531828703*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2))*cos_k(s5-s1);
			ret += (-2.9644427829318576*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2))*cos_k(s5-s3);
			ret += (6.940328527379919*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s6, s4))*cos_k(s6-s0);
			ret += (0.3695557205765336*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s6, s4) + 0.4563025015371817*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4) + 0.51024740713614*n_pow(fast_pow(s6, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2) + 0.523562678584346*n_pow(fast_pow(s5, s2), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s4) + 0.6965758712203415*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4) + 0.7131729125976562*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (0.4764740555374711*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (0.29317276566116895*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s4), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (0.1854375203450521*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (0.3682115342881944*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (0.0922933507848669*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5) + 0.26115671793619794*n_pow(fast_pow(s4, s1), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s4)*fast_pow(s6, s5) + 0.3139815153899016*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5) + 0.34006274188006363*n_pow(fast_pow(s5, s4), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s5) + 0.48972207528573497*n_pow(fast_pow(s6, s5), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4) + 0.9523770367657697*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (0.10333930121527778*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (2.24995846218533*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-0.36957041422526044*n_pow(fast_pow(s5, s3), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4) - 0.2492463853624132*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4) - 0.1508424546983507*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4) - 0.05265384250217014*n_pow(fast_pow(s4, s2), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s6, s4) + 0.030757480197482638*n_pow(fast_pow(s6, s4), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.7299779256184896*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s6, s4))*cos_k(s6-s3);
			ret += (-2.119146558973524*n_pow(fast_pow(s5, s0), 2)*n_pow(fast_pow(s6, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (-7.858212506329571*n_pow(fast_pow(s5, s0), 2)*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (-1.831371166087963*n_pow(fast_pow(s5, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (-6.331605981897424*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1))*cos_k(s5-s4);
			ret += (6.073705602575232*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s6, s3))*cos_k(s6-s0);
			ret += (-1.9897144458912037*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (-2.53477054172092*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (-2.427689728913484*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (19.218540332935476*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s6, s3))*cos_k(s6-s0);
			ret += (1.9388978746202257*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3))*cos_k(s6-s5);
			ret += (-6.536346718117043*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (3.066051341869213*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (-1.5717521950050637*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s5))*cos_k(s6-s3);
			ret += (0.6182477032696759*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (2.187150178132234*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-1.5440642745406539*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3))*cos_k(s6-s5);
			ret += (-0.12675052218967015*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (12.429636072229457*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-0.057010509349681715*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s6, s4) + 0.6986067030164931*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s4) + 1.1461433128074363*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4) + 1.3681677359121818*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (0.2078119913736979*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (1.2437060320818867*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-1.243483649359809*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (0.5796876130280672*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s3);
			ret += (-1.5933863321940105*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5) - 0.018541124131944444*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s6, s5) + 0.24462410255714698*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5) + 0.594482421875*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s5) + 0.7478106463396991*n_pow(fast_pow(s6, s5), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) + 3.736503318504051*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (4.798332496925637*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s6, s3))*cos_k(s6-s0);
			ret += (-2.7478018866644964*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (1.6252447057653356*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (0.19702685320818866*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-4.620423776132089*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3))*cos_k(s6-s5);
			ret += (11.075880262586805*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-1.2637964884440105*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s6, s4))*cos_k(s6-s3);
			ret += (1.537700511791088*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (0.9585814299406828*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-0.7471367164894387*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (6.034293563277633*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (-0.006323072645399306*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (4.556180600766782*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s3);
			ret += (3.4039990460431135*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (-0.424886632848669*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s6, s5))*cos_k(s2-s1);
			ret += (-5.613833674678096*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s6, s5))*cos_k(s3-s2);
			ret += (-0.12323506673177083*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-0.5656074241355613*n_pow(fast_pow(s4, s3), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-1.4033533732096355*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (1.493092007107205*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s4))*cos_k(s6-s1);
			ret += (12.343032836914062*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s4))*cos_k(s6-s3);
			ret += (-0.022754245334201388*n_pow(fast_pow(s5, s4), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (1.3962942052770544*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (0.6354683770073785*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (-3.3721256962528936*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s4)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-0.01977171721281829*n_pow(fast_pow(s5, s4), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-0.07014041476779515*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (0.3243490148473669*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (-1.0269221553096064*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5) - 0.6565331353081597*n_pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s4)*fast_pow(s6, s5) - 0.5026103832103588*n_pow(fast_pow(s5, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5) - 0.44856827347366895*n_pow(fast_pow(s6, s5), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) - 0.8427949128327547*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5) + 0.6158625284830729*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (5.693175139250578*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (3.967905115198206*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (18.152705439814817*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s6, s1)*fast_pow(s6, s2))*cos_k(s3-s0);
			ret += (26.485402990270543*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s0);
			ret += (3.6751008210358798*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2))*cos_k(s6-s1);
			ret += (-6.565536216453269*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2))*cos_k(s6-s3);
			ret += (3.405150802047164*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s0);
			ret += (21.760978416160302*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s0);
			ret += (-6.001696268717448*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s1);
			ret += (0.7084282769097222*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s3);
			ret += (-4.324287414550781*n_pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3) + 0.1681965015552662*n_pow(fast_pow(s5, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s2)*fast_pow(s6, s3) + 1.1054111056857638*n_pow(fast_pow(s6, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2) + 1.354079352484809*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3) + 4.522833930121528*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (13.0321044921875*n_pow(fast_pow(s4, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s0);
			ret += (2.1385407624421298*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s5))*cos_k(s6-s5);
			ret += -13.370364436396846*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5);
			ret += 4.07659912109375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5);
			ret += (-3.3160872282805265*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s3-s1);
			ret += -3.2393066971390336*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5);
			ret += (-4.513517309118201*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5) + 0.07029893663194445*n_pow(fast_pow(s5, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s6, s2)*fast_pow(s6, s5) + 0.38703833685980904*n_pow(fast_pow(s6, s5), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2) + 4.113773769802517*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += 4.67857982494213*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5);
			ret += (4.711275453920718*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (9.29552318431713*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s1);
			ret += (-5.6512210987232345*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s3);
			ret += (2.3447016963252314*n_pow(fast_pow(s5, s1), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (14.269890679253471*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s1);
			ret += (-1.8365464387116608*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s3);
			ret += (7.7423641063548905*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s3))*cos_k(s6-s1);
			ret += (-2.0050277709960938*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s3))*cos_k(s6-s2);
			ret += (4.446172643590857*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s3))*cos_k(s6-s3);
			ret += (-0.1654979564525463*n_pow(fast_pow(s4, s1), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s6, s2)*fast_pow(s6, s3))*cos_k(s1-s0);
			ret += (19.301778157552082*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s3))*cos_k(s4-s1);
			ret += (1.374908729835793*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s3))*cos_k(s4-s2);
			ret += (1.0441063774956598*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-1.0148521705910012*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (2.5058376170970775*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += (7.418080365216291*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s4))*cos_k(s6-s4);
			ret += (0.442901611328125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-0.05023334644458912*n_pow(fast_pow(s5, s3), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (-0.5204583627206308*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (0.5741772121853299*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += (-1.2724971064814814*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s5) - 2.4376819751880787*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5) - 1.2171755190248843*n_pow(fast_pow(s6, s5), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.2722046463577836*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5) + 0.5651273374204282*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (6.928529527452257*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (5.733373571325232*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s5))*cos_k(s6-s5);
			ret += 7.68220689561632*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s4);
			ret += 10.262850726092303*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s4);
			ret += (-1.9344570018627025*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s4))*cos_k(s3-s2);
			ret += -0.6098313508210359*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s4);
			ret += (21.72347994203921*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s4))*cos_k(s5-s0);
			ret += 5.133523729112413*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s4);
			ret += 0.28901022451895253*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 16.42212281403718*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-1.9394681012188946*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += 0.6034458301685475*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 16.98839286521629*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-2.2768848560474537*n_pow(fast_pow(s6, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) - 1.9446750217013888*n_pow(fast_pow(s5, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3) - 2.889684041341146*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4) - 0.08071645100911458*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4) + 2.3402444344979747*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s0);
			ret += (7.003297028718172*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s4);
			ret += 3.9782782660590277*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 6.53456793891059*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 5.191389013219763*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 10.328462953920718*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-0.9605370980721933*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += (-0.9194508305302372*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s2);
			ret += 0.4143300939489294*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-3.0384205005787037*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s5, s4)*fast_pow(s6, s4))*cos_k(s6-s3);
			ret += (-21.281329967357493*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (-5.180798000759548*n_pow(fast_pow(s6, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s5) - 4.807437472873264*n_pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) - 2.2569012112087674*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) + 4.2790956850405095*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (-4.161999455204716*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s4-s1);
			ret += (10.407538519965279*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += (-4.285476967140481*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += -2.9903488159179688*n_pow(fast_pow(s6, s5), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4) - 5.903225368923611*n_pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) - 5.608463711208767*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) - 5.607337103949653*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (-4.143934461805555*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (-9.563386140046296*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s1))*cos_k(s6-s4);
			ret += (0.5784200032552084*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s4))*cos_k(s6-s1);
			ret += (4.698947200068721*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-10.054742601182726*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (-2.0780258178710938*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (12.244980423538774*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s4))*cos_k(s6-s1);
			ret += (4.760145399305555*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s4))*cos_k(s6-s1);
			ret += (2.4303532353153936*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (1.9589126021773726*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (2.0031085544162326*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (-0.0449006822374132*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (5.352914598253038*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (8.047452008282697*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (-3.3185108326099537*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (8.725502861870659*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-1.366967660409433*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (21.82667061134621*n_pow(fast_pow(s6, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (35.95898776584201*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (8.373720522280093*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s1)*fast_pow(s4, s3))*cos_k(s6-s1);
			ret += (-4.709064342357494*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s1)*fast_pow(s4, s3))*cos_k(s6-s5);
			ret += (1.9115145647967304*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (-7.548637390136719*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (0.33301176848234953*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s5);
			ret += (34.73926233362268*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += (12.316867969654224*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += (-4.122002213089554*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s4, s3))*cos_k(s6-s5);
			ret += (22.945215861002605*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += (2.4272913049768516*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += (8.637089764630353*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-1.6663863570601851*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (7.372330842194734*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s5);
			ret += (24.802925392433448*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s1)*fast_pow(s6, s3))*cos_k(s4-s1);
			ret += (2.017263059262876*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s1)*fast_pow(s6, s3))*cos_k(s5-s4);
			ret += -39.20655794496889*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 6.995537651909722*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 8.283463654694733*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += (-5.483896608705874*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s1);
			ret += (-5.751079700611256*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s3);
			ret += -5.0160092954282405*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 6.332237808792679*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += (71.2048418963397*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s3))*cos_k(s6-s0);
			ret += (23.076717800564236*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += (-4.471698337131077*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s5, s3))*cos_k(s6-s4);
			ret += (15.952459264684606*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += (0.1395653618706597*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += (26.35844364872685*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s0);
			ret += (3.041747481734664*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s2);
			ret += (11.005932843243635*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (16.339714332863135*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += (-11.702761614764178*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (-3.7800877888997397*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += 1.353351734302662*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 7.058701691804109*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 15.16429505524812*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 26.113797788266783*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += (18.86566925048828*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s0);
			ret += (0.08784993489583333*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s2);
			ret += 2.9410196940104165*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += 15.431334036367911*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += (-92.77258752893519*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (40.69453034577546*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s0);
			ret += (-1.4938309280960649*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s2);
			ret += (15.688179863823784*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s5-s4);
			ret += 3.861475626627604*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 19.305547643590856*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 8.612195615415219*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 13.54106224907769*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 13.635180720576534*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (24.900794982910156*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s0);
			ret += (-1.3005026358145255*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s5);
			ret += 0.4820381447120949*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 1.608782450358073*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 9.935525117097077*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 13.648789864999276*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 3.8003774572301796*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-0.5901466652199074*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s3);
			ret += 0.7252751103153935*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (1.1236278392650463*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (24.76454445167824*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s0);
			ret += (2.297942550094039*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s5-s4);
			ret += (-20.506618075900608*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (-4.988588403772424*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s2-s1);
			ret += (-26.182420236093026*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (-5.765141239872685*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s5-s3);
			ret += (-2.9040349324544272*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (4.3079833984375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-0.18278051305700233*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (-6.199659559461805*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += (15.701694629810474*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (1.7505024097583912*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s3);
			ret += (-24.349205017089844*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s1-s0);
			ret += (-1.7183894404658564*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s0);
			ret += (0.5353924786603009*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s2);
			ret += (-19.12670220269097*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (30.778024744104457*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s1);
			ret += (1.6309277569806133*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s3);
			ret += (-10.153839959038628*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (0.4960869683159722*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s5);
			ret += (0.5725368923611112*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (16.74904434769242*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s1);
			ret += (-2.1882697211371527*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += 3.084787721987124*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (-17.89622723614728*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s2-s0);
			ret += -4.959856103967737*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 2.269606413664641*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (-28.147060253002024*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s4-s0);
			ret += 1.6308525933159723*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 0.2788588912398727*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 17.80368607132523*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (-4.190026742440683*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s1);
			ret += 0.048238118489583336*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (-2.781363593207465*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s4-s0);
			ret += 19.411264490198207*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 10.739202428747106*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (0.1136932373046875*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s4)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (-1.6745650679976851*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s5-s0);
			ret += (8.684399640118635*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s6, s1)*fast_pow(s6, s2)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (20.373883000126593*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-3.0741774947554976*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s6-s4);
			ret += (0.6439268324110243*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (1.7059529622395833*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s1);
			ret += (14.726516158492476*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-55.883575439453125*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s1-s0);
			ret += (23.358685246220343*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s4-s0);
			ret += (13.290486088505498*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s5-s4);
			ret += (-25.541433546278213*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s1-s0);
			ret += (-7.015903614185475*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s1);
			ret += (-10.064783166956019*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s1);
			ret += (-69.42199254918981*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s5-s0);
			ret += (3.586169207537616*n_pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (3.7304885299117476*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s1);
			ret += (-37.1921307599103*n_pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s1-s0);
			ret += (23.326860215928818*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s2)*fast_pow(s5, s3))*cos_k(s6-s1);
			ret += (5.701271339699074*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s2)*fast_pow(s5, s3))*cos_k(s6-s2);
			ret += (-35.65115667272497*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s2-s1);
			ret += (6.258909437391493*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s3-s1);
			ret += 15.80833519829644*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += 5.814689353660301*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += 7.865179556387442*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += (-22.0367431640625*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s4-s0);
			ret += (-27.702381275318288*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s5-s0);
			ret += 4.197342766655816*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += (-22.137460496690537*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s6-s0);
			ret += (15.103348343460649*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (2.2726593017578125*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (-10.411272402162906*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (6.0160398130063655*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s6, s4))*cos_k(s1-s0);
			ret += (-6.4518483479817705*n_pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s0);
			ret += (-1.1388572410300926*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1))*cos_k(s6-s5);
			ret += (12.76890281394676*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-5.500473587601273*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s2))*cos_k(s6-s5);
			ret += (2.6626123498987266*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (-9.157266122323495*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s2))*cos_k(s6-s5);
			ret += (11.47561193395544*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (13.892885561342593*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s6-s1);
			ret += (37.428995768229164*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s1)*fast_pow(s5, s4))*cos_k(s6-s0);
			ret += (68.65318015769675*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s1)*fast_pow(s6, s4))*cos_k(s5-s0);
			ret += (-46.998385959201386*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (9.08895421911169*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s5, s4))*cos_k(s6-s2);
			ret += (11.235558403862846*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4)*fast_pow(s6, s4))*cos_k(s6-s4);
			ret += (8.957418936270255*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s4))*cos_k(s5-s2);
			ret += 8.818793402777779*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -2.5883540400752314*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 13.92075037073206*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 7.580255579065393*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (15.614517777054399*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s6, s2)*fast_pow(s5, s4))*cos_k(s6-s1);
			ret += (22.52273503056279*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s4-s1);
			ret += (-52.048423484519674*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s2-s1);
			ret += (-1.840505529333044*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s4-s1);
			ret += (-20.447804768880207*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s2-s1);
			ret += -8.336918018482349*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += 3.9716836434823493*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += (-109.25311731409144*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s1-s0);
			ret += (59.43898970992477*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s6-s3);
			ret += 3.594137121129919*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += 9.142907036675346*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += 27.481705842194735*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += (-27.740545767324942*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s4, s3)*fast_pow(s6, s5))*cos_k(s2-s1);
			ret += (-53.03716701931424*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s6, s3)*fast_pow(s6, s5))*cos_k(s3-s1);
			ret += (-24.313255027488427*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (17.692890308521413*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s3)*fast_pow(s6, s3))*cos_k(s4-s3);
			ret += (6.566392686631945*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += 15.623897976345486*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s3)*fast_pow(s6, s4);
			ret += -0.15621157045717593*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s3)*fast_pow(s6, s4);
			ret += 31.131922969111688*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s3)*fast_pow(s6, s4);
			ret += (-22.991297969111688*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s2-s1);
			ret += (-85.79842800564236*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s3-s1);
			ret += (-54.39129977756076*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s5-s1);
			ret += (-51.572784423828125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s6-s1);
			ret += (-16.733040138527198*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s6, s4))*cos_k(s4-s3);
			ret += (-28.937152438693577*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s5-s3);
			ret += (8.083984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s1)*fast_pow(s6, s2)*fast_pow(s6, s3)*fast_pow(s6, s4))*cos_k(s5-s0);
			ret += (1.9985204626012731*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s6-s1);
			ret += (-34.00589215313947*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s5-s1);
			ret += -5.418967918113426*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.4467400444878472*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 6.295395462601273*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += (-15.801306830512154*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s6-s5);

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
			ret += (-0.40149830005787035*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (-1.00347900390625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s2);
			ret += (-0.48366377088758683*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s7, s4))*cos_k(s7-s6);
			ret += (-0.9715242739076968*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s7, s6))*cos_k(s7-s4);
			ret += (-2.1522321347837097*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s7, s4))*cos_k(s7-s5);
			ret += (-0.9059120460792824*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s7, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-0.42786887839988424*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s7, s5))*cos_k(s7-s4);
			ret += (-0.3531013771339699*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s7, s6), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-0.5232702184606481*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s6, s4)*fast_pow(s7, s6))*cos_k(s7-s2);
			ret += (-2.7185021859628185*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s4)*fast_pow(s7, s6))*cos_k(s7-s3);
			ret += (-0.4257984867802373*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (-0.29365483036747686*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s7, s6), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (2.116451687282986*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (-0.1100709703233507*n_pow(fast_pow(s6, s4), 2)*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (1.552074008517795*n_pow(fast_pow(s4, s2), 2)*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s7, s5))*cos_k(s7-s2);
			ret += (0.36121368408203125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5) + 0.7998996310763888*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5) + 1.0957878960503473*n_pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5) + 1.7603759765625*n_pow(fast_pow(s6, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (0.0451284337926794*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s7, s4))*cos_k(s7-s6);
			ret += (-4.290755095305266*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s7, s6))*cos_k(s7-s4);
			ret += (-1.5842909636320892*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s7, s4))*cos_k(s7-s6);
			ret += (-7.917452211733218*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s7, s6))*cos_k(s7-s4);
			ret += (-1.2241942794234664*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s7, s4))*cos_k(s7-s5);
			ret += (-1.318312750922309*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s7, s5))*cos_k(s7-s4);
			ret += (-0.558346501103154*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-0.830111750849971*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s7, s5))*cos_k(s7-s4);
			ret += (-1.2105851350007233*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (-0.5309999254014757*n_pow(fast_pow(s7, s6), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (9.26001089590567*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (-0.6386786566840278*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (8.130376745153356*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (7.51636646412037e-05*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s4);
			ret += (-1.3311100712528936*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (0.035068370677806715*n_pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s4)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (-4.729360509801794*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s6))*cos_k(s7-s5);
			ret += (0.18943927906177663*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s7, s5))*cos_k(s7-s0);
			ret += (0.26278601752387154*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-0.08697990134910301*n_pow(fast_pow(s7, s6), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (5.0406239827473955*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s1);
			ret += (3.233634666160301*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s3);
			ret += (-5.578681098090278*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s6, s1)*fast_pow(s6, s2)*fast_pow(s7, s3))*cos_k(s7-s4);
			ret += (-8.319384822139034*n_pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s6, s1)*fast_pow(s7, s2)*fast_pow(s7, s6))*cos_k(s4-s3);
			ret += (-10.413202356409144*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s7, s3))*cos_k(s7-s4);
			ret += (-1.8513299447518807*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s7, s2)*fast_pow(s7, s3))*cos_k(s5-s4);
			ret += (-1.0018398143627025*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s7, s4))*cos_k(s7-s3);
			ret += (-4.923849882902922*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (-1.0709689104998554*n_pow(fast_pow(s7, s6), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (16.081468370225693*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (-11.844206350821036*n_pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s7, s2)*fast_pow(s7, s5))*cos_k(s4-s3);
			ret += (-2.872682642053675*n_pow(fast_pow(s7, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += (24.36011250813802*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s6, s5))*cos_k(s7-s0);
			ret += (-10.82004490605107*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += (35.35869570131655*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s3-s0);
			ret += (-1.081954108344184*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (14.543160332573784*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (-2.6934141936125577*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s7, s6))*cos_k(s7-s5);
			ret += (1.0348954377350983*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s6, s3)*fast_pow(s7, s4))*cos_k(s7-s0);
			ret += (-6.336938928674768*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s3)*fast_pow(s7, s4))*cos_k(s7-s5);
			ret += (6.8867687649197045*n_pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s7, s5))*cos_k(s7-s0);
			ret += (1.1708009507921007*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (0.3186750058774595*n_pow(fast_pow(s7, s6), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (4.354653817635995*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s1);
			ret += (4.802174886067708*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s3);
			ret += (23.103671038592303*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s6, s4))*cos_k(s7-s0);
			ret += (-4.743904396339699*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s6, s4))*cos_k(s7-s5);
			ret += (2.2678570217556424*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s7, s6))*cos_k(s4-s0);
			ret += (-5.592034233940972*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s7, s6))*cos_k(s5-s4);
			ret += (25.998346399377894*n_pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s7, s4)*fast_pow(s7, s6))*cos_k(s3-s0);
			ret += (-6.094621728967737*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s4)*fast_pow(s7, s6))*cos_k(s5-s3);
			ret += (21.715957076461226*n_pow(fast_pow(s7, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s0);
			ret += (1.1619333337854456*n_pow(fast_pow(s7, s6), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s0);
			ret += (2.396659568504051*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s7, s6))*cos_k(s7-s1);
			ret += (6.017532913773148*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s7, s6))*cos_k(s7-s3);
			ret += (2.696264478895399*n_pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s7, s4)*fast_pow(s7, s5))*cos_k(s3-s0);
			ret += (-1.3549731219256367*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s5))*cos_k(s6-s1);
			ret += (7.26171875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s5))*cos_k(s6-s3);
			ret += (25.634793882016783*n_pow(fast_pow(s7, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += (12.737680788393375*n_pow(fast_pow(s7, s6), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += 8.662627326117622*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += 29.343420805754484*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += (-1.1508529097945601*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s3-s1);
			ret += 1.3279079861111112*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += 29.139300593623407*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += 28.979868288393373*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += (-6.251652187771267*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s1-s0);
			ret += (-1.3425959834346064*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (-3.92495275426794*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s7, s6))*cos_k(s7-s5);
			ret += (6.893016673900463*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s1);
			ret += (-3.3056601065176503*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (9.142100581416377*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s0);
			ret += (-12.737044157805267*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (15.863615247938368*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s1);
			ret += (-11.30311867042824*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s7, s3)*fast_pow(s7, s4))*cos_k(s6-s5);
			ret += (28.381228976779514*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s0);
			ret += (45.000389381691264*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s6))*cos_k(s5-s0);
			ret += (-12.95401453088831*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s3)*fast_pow(s7, s4))*cos_k(s7-s6);
			ret += (16.651273374204283*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s6))*cos_k(s7-s1);
			ret += (-14.074605305989584*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s7, s3)*fast_pow(s7, s4))*cos_k(s6-s5);
			ret += (-20.43405716507523*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s7, s3)*fast_pow(s7, s5))*cos_k(s6-s4);
			ret += (25.034246374059606*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s1);
			ret += (17.79889594184028*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s6, s5))*cos_k(s7-s1);
			ret += (30.262717918113427*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s6))*cos_k(s5-s1);
			ret += (42.95017383716725*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s3)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s4-s1);
			ret += (-14.377336855287906*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s7, s3)*fast_pow(s5, s4))*cos_k(s7-s6);
			ret += (27.157937509042245*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s7, s6))*cos_k(s7-s3);
			ret += (-6.704412389684607*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (13.267194394712094*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6))*cos_k(s7-s5);
			ret += (-0.9117804633246528*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s7, s3)*fast_pow(s6, s5))*cos_k(s7-s4);
			ret += (-0.10630063657407407*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s6, s5))*cos_k(s7-s3);
			ret += (32.33135251645689*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s5))*cos_k(s6-s3);
			ret += (0.7374855324074074*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s4-s3);
			ret += (32.388968573676216*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5)*fast_pow(s7, s5))*cos_k(s7-s5);
			ret += 4.236992164894387*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += 28.00390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += 36.735382080078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += 37.080345436378764*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += 18.396499068648726*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += (0.05880002622251158*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s5-s4);
			ret += (-28.877144142433448*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s1-s0);
			ret += (-1.1149851481119792*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s7, s2)*fast_pow(s7, s3)*fast_pow(s6, s5))*cos_k(s4-s1);
			ret += (0.40719661006221064*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s3-s0);
			ret += (-0.27218910499855326*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s4-s0);
			ret += (-0.15509767885561343*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s5-s0);
			ret += (24.220438639322918*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s7, s4))*cos_k(s5-s0);
			ret += (-2.2983545373987266*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s6);
			ret += (4.56229089807581*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s6))*cos_k(s7-s5);
			ret += (-11.177695945457176*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s7, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s7-s4);
			ret += (8.104453757957176*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4))*cos_k(s7-s1);
			ret += (32.91836095739294*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s7, s3)*fast_pow(s7, s4))*cos_k(s6-s1);
			ret += (52.83045789930556*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s5, s2)*fast_pow(s7, s3)*fast_pow(s7, s6))*cos_k(s4-s1);
			ret += (17.439717610677082*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s7-s5);
			ret += (17.015709771050346*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s6, s5))*cos_k(s7-s5);
			ret += (-13.337365044487846*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s5)*fast_pow(s7, s5))*cos_k(s7-s4);
			ret += 1.8514528627748843*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s6);
			ret += 34.494529441550924*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s6);
			ret += 37.861455846715856*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s6);
			ret += 20.26690673828125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s6);
			ret += 39.822530110677086*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s6);
			ret += (47.110575358072914*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s5-s4);
			ret += (51.2406005859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s6, s5)*fast_pow(s7, s5))*cos_k(s5-s4);
			ret += (-48.250784414785876*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s6, s3)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s1-s0);
			ret += (-0.2816422073929398*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s5))*cos_k(s1-s0);
			ret += (-29.723102710865163*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s4-s0);
			ret += (-27.14005985966435*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s6, s4)*fast_pow(s7, s5))*cos_k(s1-s0);
			ret += (-82.52536801938658*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s7, s4)*fast_pow(s7, s6))*cos_k(s4-s0);
			ret += (-16.6455078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s5)*fast_pow(s7, s6))*cos_k(s7-s0);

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
			ret += (-3.504506711606626*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s6))*cos_k(s8-s7);
			ret += (-3.3450744063765914*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s6)*fast_pow(s8, s7))*cos_k(s8-s5);
			ret += (-3.140954194245515*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6)*fast_pow(s8, s7))*cos_k(s8-s2);
			ret += (-0.6657146877712674*n_pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s8, s6))*cos_k(s8-s5);
			ret += (-2.3456884313512734*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s6))*cos_k(s8-s7);
			ret += (-4.404029563621238*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s7))*cos_k(s8-s6);
			ret += (-4.748992919921875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6)*fast_pow(s8, s7))*cos_k(s8-s4);
			ret += (1.9283984148943867*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5)*fast_pow(s7, s6)*fast_pow(s8, s7))*cos_k(s8-s0);
			ret += (-4.943094889322917*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s8, s6))*cos_k(s8-s7);
			ret += (-6.904169153284143*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s6)*fast_pow(s8, s7))*cos_k(s8-s4);
			ret += (-2.11590576171875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s8, s4)*fast_pow(s6, s5))*cos_k(s8-s7);
			ret += (-10.271095558449074*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s6, s5)*fast_pow(s8, s7))*cos_k(s8-s4);
			ret += (-13.48046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s3)*fast_pow(s8, s5)*fast_pow(s8, s6))*cos_k(s7-s4);
			ret += (-14.91427951388889*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s7, s5)*fast_pow(s8, s6)*fast_pow(s8, s7))*cos_k(s4-s3);
			ret += (6.22226404260706*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5)*fast_pow(s7, s6)*fast_pow(s8, s7))*cos_k(s8-s0);
			ret += (12.347938820167824*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s7, s6)*fast_pow(s8, s7))*cos_k(s8-s0);
			ret += (20.66796875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s7, s5)*fast_pow(s8, s6))*cos_k(s8-s0);
			ret += (32.187717013888886*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s7, s4)*fast_pow(s8, s5)*fast_pow(s8, s7))*cos_k(s6-s0);
			ret += (39.1015625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s6)*fast_pow(s8, s7))*cos_k(s3-s0);
			ret += 44.6875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s6)*fast_pow(s8, s7);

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
			ret += (-5.5859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s6)*fast_pow(s9, s7))*cos_k(s9-s8);

			return ret;
		}
	#endif

#endif


