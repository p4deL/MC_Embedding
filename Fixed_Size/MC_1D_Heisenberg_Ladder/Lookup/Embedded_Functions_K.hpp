#if PCUTORDER == 1

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += (0.5*fast_pow(s1, s0))*cos_k(s1-s0);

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
			ret += 0.375*n_pow(fast_pow(s1, s0), 2);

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
			ret += (-0.125*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);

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
			ret += 0.1875*n_pow(fast_pow(s1, s0), 3);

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
			ret += (-0.125*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (-0.125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += -0.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (0.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);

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
			ret += (0.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1))*cos_k(s3-s2);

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
			ret += 0.0234375*n_pow(fast_pow(s1, s0), 4);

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
			ret += -0.0390625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);
			ret += (-0.125*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0) - 0.03125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2))*cos_k(s1-s0);
			ret += -0.0859375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);
			ret += (-0.046875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2) - 0.03125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += -0.1875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.09375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-0.0390625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.125*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1))*cos_k(s1-s0);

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
			ret += (0.0078125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (0.0625*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (0.0625*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += (0.140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (0.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += 0.2734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += (-0.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);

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
			ret += (-0.0390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);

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
			ret += -0.05859375*n_pow(fast_pow(s1, s0), 5);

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
			ret += -0.087890625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2);
			ret += (-0.04296875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2) - 0.04296875*n_pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0) - 0.03515625*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2))*cos_k(s1-s0);
			ret += -0.109375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2) - 0.056640625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2);
			ret += (-0.025390625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2) + 0.015625*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += -0.001953125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.041015625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.1484375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.125*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-0.01171875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.03515625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.02734375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0) + 0.060546875*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s1))*cos_k(s1-s0);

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
			ret += (0.00390625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (0.0078125*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.060546875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (0.013671875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (0.005859375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (0.017578125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) + 0.025390625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0) + 0.068359375*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (-0.03125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.00390625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) + 0.009765625*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.0078125*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0))*cos_k(s3-s2);
			ret += 0.0625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.001953125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += 0.068359375*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (0.00390625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s2-s1);
			ret += (0.041015625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.060546875*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.158203125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-0.0703125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.025390625*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.01953125*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.0546875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += 0.083984375*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.142578125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.177734375*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += (-0.0703125*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0234375*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.048828125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
			ret += (-0.01171875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.01171875*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2))*cos_k(s3-s0);
			ret += 0.033203125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (0.05859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (-0.087890625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += 0.017578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-0.00390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s3-s2);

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
			ret += (-0.009765625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-0.037109375*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (-0.037109375*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.009765625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += (0.005859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (0.009765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (-0.080078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-0.033203125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (-0.140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s4-s0);
			ret += (-0.046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s4-s1);
			ret += -0.24609375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += (0.05859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);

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
			ret += (0.02734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s4);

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
			ret += -0.0556640625*n_pow(fast_pow(s1, s0), 6);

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
			ret += -0.0380859375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3) - 0.05029296875*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2);
			ret += (-0.0640869140625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3) - 0.0140380859375*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2) + 0.0390625*n_pow(fast_pow(s2, s0), 5)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += -0.0537109375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3) - 0.0394287109375*n_pow(fast_pow(s2, s0), 4)*n_pow(fast_pow(s1, s0), 2) - 0.0313720703125*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2);
			ret += (-0.0050048828125*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3) + 0.0205078125*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2) + 0.0240478515625*n_pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += -0.0947265625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2) + 0.0875244140625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.1005859375*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.1361083984375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.2890625*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.177734375*n_pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-0.0211181640625*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.016845703125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2) - 0.0064697265625*n_pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s1) + 0.026611328125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0) + 0.0640869140625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.0938720703125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s1))*cos_k(s1-s0);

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
			ret += 0.001953125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += (0.0216064453125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2) + 0.0565185546875*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += 0.0263671875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += (0.0054931640625*n_pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0223388671875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) + 0.025390625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2) + 0.0654296875*n_pow(fast_pow(s3, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += 0.008544921875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += (0.0023193359375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2) + 0.02734375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0))*cos_k(s1-s0);
			ret += (0.0025634765625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2) + 0.0189208984375*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.0347900390625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += (-0.0211181640625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) - 0.0018310546875*n_pow(fast_pow(s3, s1), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0) + 0.0146484375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2) + 0.021484375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s1) + 0.0234375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0) + 0.026611328125*n_pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += 0.010009765625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += (-0.01953125*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.0355224609375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) - 0.0162353515625*n_pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.0111083984375*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0) + 0.001953125*n_pow(fast_pow(s2, s0), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += 0.01708984375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0975341796875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.08544921875*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.0225830078125*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) - 0.0150146484375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.002685546875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.001953125*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += 0.0260009765625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.04638671875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.05419921875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) + 0.1126708984375*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += (-0.0513916015625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.0009765625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.13916015625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.0391845703125*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.0009765625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.0010986328125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.015625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0498046875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.0606689453125*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-0.1043701171875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.0611572265625*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.0589599609375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0) - 0.0367431640625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0111083984375*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) - 0.005615234375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.001953125*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) + 0.009521484375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) + 0.0169677734375*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.017578125*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s3-s1);
			ret += 0.0272216796875*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0440673828125*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.1378173828125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.1934814453125*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.1326904296875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.01318359375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.033203125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.056640625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) + 0.04248046875*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += (-0.013671875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) - 0.005859375*n_pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.00390625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.0123291015625*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0150146484375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.015625*n_pow(fast_pow(s3, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.0531005859375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
			ret += (-0.013671875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0126953125*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0126953125*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.005859375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) + 0.010498046875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2))*cos_k(s3-s0);
			ret += -0.3232421875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.1033935546875*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.0450439453125*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += (0.0086669921875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.029296875*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.029296875*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (-0.1029052734375*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.03857421875*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.029296875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.004150390625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.01953125*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s2-s0);
			ret += -0.4296875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.0799560546875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.0450439453125*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-0.0185546875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.00140380859375*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.00140380859375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1))*cos_k(s3-s2);
			ret += 0.0009765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += (-0.0438232421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);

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
			ret += (-0.0068359375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.002197265625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (-0.006103515625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.003662109375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += (-0.0252685546875*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s1) - 0.0123291015625*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1) - 0.0072021484375*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.00732421875*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-0.008056640625*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0))*cos_k(s2-s1);
			ret += (-0.0087890625*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (-0.04345703125*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.0145263671875*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.013916015625*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.005859375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (-0.005859375*n_pow(fast_pow(s3, s1), 2)*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.0078125*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2) - 0.0068359375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.00048828125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.0006103515625*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) + 0.0330810546875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += (0.017333984375*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-0.0377197265625*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += (-0.0614013671875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.0010986328125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.0076904296875*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0))*cos_k(s4-s3);
			ret += (-0.02197265625*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (0.0006103515625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (0.001953125*n_pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s2);
			ret += (0.0020751953125*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.01171875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.052734375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (-0.0321044921875*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (-0.0103759765625*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += (-0.0948486328125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.037109375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) - 0.0262451171875*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.01611328125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-0.0072021484375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) - 0.0048828125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.00390625*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.0164794921875*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.052734375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (0.0074462890625*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += -0.048583984375*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += (0.00537109375*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
			ret += -0.0478515625*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += (-0.0068359375*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s2-s1);
			ret += (0.0078125*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s3-s1);
			ret += -0.024169921875*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += (-0.1336669921875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.089599609375*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2) - 0.0438232421875*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s4-s0);
			ret += (-0.04296875*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.025390625*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1) - 0.0185546875*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.015625*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2) + 0.059326171875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s4-s1);
			ret += (-0.00927734375*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2) + 0.037109375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s4-s3);
			ret += -0.08447265625*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.14697265625*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0728759765625*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.1199951171875*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += (-0.051025390625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.03125*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.05859375*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (0.0068359375*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.01953125*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (-0.033203125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (0.11474609375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += (0.0545654296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += (-0.0042724609375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (-0.0364990234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += (-0.0048828125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s3);
			ret += -0.0250244140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += (-0.0084228515625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += -0.0257568359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += (-0.015625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (-0.01806640625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s3-s1);
			ret += -0.0440673828125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-0.133056640625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (0.0657958984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += (0.033203125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (0.03466796875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += -0.01318359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (0.0068359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s3-s2);
			ret += -0.0677490234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (0.015625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += (-0.0302734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (0.00927734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += 0.013671875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3);
			ret += (0.00244140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3))*cos_k(s2-s1);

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
			ret += (0.003173828125*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (0.0068359375*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (0.024169921875*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (0.00927734375*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.0052490234375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.0245361328125*n_pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-0.0023193359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-0.01611328125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s5-s4);
			ret += (-0.0052490234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (-0.00927734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2))*cos_k(s5-s4);
			ret += (0.0491943359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (0.0208740234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (0.09130859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (0.02490234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (0.13671875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (0.0390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += 0.2255859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += (-0.0546875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);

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
			ret += (-0.0205078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);

			return ret;
		}
	#endif

#endif


