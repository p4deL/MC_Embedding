#if PCUTORDER == 1

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			pos s1 = state[0];
			pos s0 = state[1];

			double pow_s1s0 = fast_pow(s1, s0);

			ret += (0.5*pow_s1s0)*cos_k(s1-s0);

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

			ret += 0.375*n_pow(pow_s1s0, 2);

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

			ret += (-0.125*pow_s1s0*pow_s2s0)*cos_k(s2-s1);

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

			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.1875*n_pow(pow_s1s0, 3);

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

			ret += (-0.125*pow_s1s0*n_pow(pow_s2s0, 2))*cos_k(s1-s0);
			ret += (-0.0625*n_pow(pow_s1s0, 2)*pow_s2s0 - 0.0625*pow_s1s0*n_pow(pow_s2s0, 2))*cos_k(s2-s1);
			ret += -0.3125*pow_s1s0*pow_s2s0*pow_s2s1;
			ret += (0.0625*pow_s1s0*pow_s2s0*pow_s2s1)*cos_k(s1-s0);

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
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += (0.0625*pow_s1s0*pow_s2s0*pow_s3s1)*cos_k(s3-s2);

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

			ret += 0.0234375*n_pow(pow_s1s0, 4);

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

			ret += -0.0390625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2);
			ret += (-0.03125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2) - 0.125*pow_s1s0*n_pow(pow_s2s0, 3))*cos_k(s1-s0);
			ret += -0.0859375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2);
			ret += (-0.015625*n_pow(pow_s1s0, 3)*pow_s2s0 - 0.046875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2) - 0.015625*pow_s1s0*n_pow(pow_s2s0, 3))*cos_k(s2-s1);
			ret += -0.09375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s2s1 - 0.09375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s2s1 - 0.09375*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 2);
			ret += (-0.0390625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s2s1 + 0.0625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.0625*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 2))*cos_k(s1-s0);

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

			ret += (0.0078125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2))*cos_k(s2-s1);
			ret += (0.0625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1)*cos_k(s3-s0);
			ret += (0.03125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1 + 0.03125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2))*cos_k(s3-s2);
			ret += (0.140625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1)*cos_k(s3-s0);
			ret += (0.0625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1)*cos_k(s3-s1);
			ret += 0.2734375*pow_s1s0*pow_s2s0*pow_s3s1*pow_s3s2;
			ret += (-0.0625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s3s2)*cos_k(s1-s0);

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

			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += (-0.0390625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2)*cos_k(s4-s3);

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

			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.05859375*n_pow(pow_s1s0, 5);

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

			ret += -0.0439453125*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2) - 0.0439453125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3);
			ret += (-0.04296875*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2) - 0.03515625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3) - 0.04296875*pow_s1s0*n_pow(pow_s2s0, 4))*cos_k(s1-s0);
			ret += -0.056640625*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2) - 0.109375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3);
			ret += (0.0078125*n_pow(pow_s1s0, 4)*pow_s2s0 - 0.0126953125*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2) - 0.0126953125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3) + 0.0078125*pow_s1s0*n_pow(pow_s2s0, 4))*cos_k(s2-s1);
			ret += 0.07421875*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s2s1 + 0.041015625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.07421875*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s2s1 - 0.0009765625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s2s1, 2) - 0.0009765625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 2) + 0.125*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 3);
			ret += (-0.01171875*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s2s1 + 0.017578125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.0302734375*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s2s1 + 0.017578125*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s2s1, 2) + 0.02734375*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 2) + 0.0302734375*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 3))*cos_k(s1-s0);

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

			ret += (0.00390625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2))*cos_k(s1-s0);
			ret += (0.0302734375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2) + 0.0302734375*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2) + 0.0078125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3))*cos_k(s2-s1);
			ret += (0.013671875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2))*cos_k(s1-s0);
			ret += (0.005859375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2))*cos_k(s2-s0);
			ret += (0.017578125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1 + 0.068359375*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1 + 0.025390625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2))*cos_k(s3-s0);
			ret += (-0.03125*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1 + 0.001953125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1 + 0.0048828125*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1 + 0.001953125*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2) + 0.0078125*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2) + 0.0048828125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3))*cos_k(s3-s2);
			ret += 0.0625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1;
			ret += (-0.001953125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1)*cos_k(s1-s0);
			ret += 0.068359375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1;
			ret += (0.00390625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1)*cos_k(s2-s1);
			ret += (0.0791015625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1 + 0.0791015625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1 + 0.041015625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.060546875*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2))*cos_k(s3-s0);
			ret += (-0.0703125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1 - 0.025390625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1 + 0.0546875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.01953125*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2))*cos_k(s3-s1);
			ret += 0.083984375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1;
			ret += 0.0712890625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s3s2 + 0.0712890625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 + 0.0888671875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 + 0.0888671875*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2);
			ret += (0.048828125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s3s2 - 0.03515625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 - 0.03515625*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.0234375*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2))*cos_k(s1-s0);
			ret += (-0.005859375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s3s2 - 0.005859375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 - 0.005859375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.005859375*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2))*cos_k(s3-s0);
			ret += 0.033203125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1;
			ret += (0.05859375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1)*cos_k(s1-s0);
			ret += (-0.087890625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1)*cos_k(s2-s0);
			ret += 0.017578125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1;
			ret += (-0.00390625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1)*cos_k(s3-s2);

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

			ret += (-0.009765625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s4s1)*cos_k(s4-s2);
			ret += (-0.037109375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2)*cos_k(s4-s1);
			ret += (-0.0048828125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s4s2 - 0.0048828125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2 - 0.0185546875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2 - 0.0185546875*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2))*cos_k(s4-s3);
			ret += (0.005859375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1)*cos_k(s4-s3);
			ret += (0.009765625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1)*cos_k(s4-s3);
			ret += (-0.080078125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s3)*cos_k(s4-s0);
			ret += (-0.033203125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s3)*cos_k(s4-s1);
			ret += (-0.140625*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2)*cos_k(s4-s0);
			ret += (-0.046875*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2)*cos_k(s4-s1);
			ret += -0.24609375*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3;
			ret += (0.05859375*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3)*cos_k(s1-s0);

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

			double pow_s5s3 = fast_pow(s5, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += (0.02734375*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3)*cos_k(s5-s4);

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

			ret += -0.0556640625*n_pow(pow_s1s0, 6);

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

			ret += -0.025146484375*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2) - 0.0380859375*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 3) - 0.025146484375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4);
			ret += (-0.0640869140625*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 3) - 0.0140380859375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4) + 0.0390625*pow_s1s0*n_pow(pow_s2s0, 5))*cos_k(s1-s0);
			ret += -0.0313720703125*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2) - 0.0537109375*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 3) - 0.0394287109375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4);
			ret += (0.01202392578125*n_pow(pow_s1s0, 5)*pow_s2s0 + 0.01025390625*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2) - 0.0050048828125*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 3) + 0.01025390625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4) + 0.01202392578125*pow_s1s0*n_pow(pow_s2s0, 5))*cos_k(s2-s1);
			ret += 0.14453125*n_pow(pow_s1s0, 4)*pow_s2s0*pow_s2s1 + 0.06805419921875*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.06805419921875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*pow_s2s1 + 0.14453125*pow_s1s0*n_pow(pow_s2s0, 4)*pow_s2s1 + 0.04376220703125*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s2s1, 2) - 0.0947265625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 2) + 0.04376220703125*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s2s1, 2) + 0.05029296875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s2s1, 3) + 0.05029296875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 3) + 0.177734375*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 4);
			ret += (-0.0211181640625*n_pow(pow_s1s0, 4)*pow_s2s0*pow_s2s1 + 0.03204345703125*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.04693603515625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*pow_s2s1 - 0.00323486328125*pow_s1s0*n_pow(pow_s2s0, 4)*pow_s2s1 + 0.03204345703125*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s2s1, 2) - 0.016845703125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 2) + 0.0133056640625*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s2s1, 2) + 0.04693603515625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s2s1, 3) + 0.0133056640625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 3) - 0.00323486328125*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 4))*cos_k(s1-s0);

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

			ret += 0.001953125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2);
			ret += (0.0216064453125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2) + 0.02825927734375*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s0, 2) + 0.02825927734375*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 3))*cos_k(s1-s0);
			ret += 0.0263671875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2);
			ret += (0.01116943359375*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s3s0, 2) + 0.025390625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2) + 0.01116943359375*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s0, 2) + 0.03271484375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 3) + 0.03271484375*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 3) + 0.0054931640625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 4))*cos_k(s2-s1);
			ret += 0.008544921875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2);
			ret += (0.0023193359375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2) + 0.013671875*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s1, 2) + 0.013671875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 3))*cos_k(s1-s0);
			ret += (0.0347900390625*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s3s1, 2) + 0.0025634765625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2) + 0.0189208984375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 3))*cos_k(s2-s0);
			ret += (-0.0211181640625*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*pow_s3s1 + 0.021484375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*pow_s3s1 + 0.026611328125*pow_s1s0*n_pow(pow_s2s0, 4)*pow_s3s1 + 0.0146484375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2) + 0.0234375*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s1, 2) - 0.0018310546875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 3))*cos_k(s3-s0);
			ret += 0.010009765625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2);
			ret += (-0.01953125*n_pow(pow_s1s0, 4)*pow_s2s0*pow_s3s1 - 0.01776123046875*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*pow_s3s1 + 0.0009765625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*pow_s3s1 - 0.00811767578125*pow_s1s0*n_pow(pow_s2s0, 4)*pow_s3s1 - 0.01776123046875*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s3s1, 2) - 0.00555419921875*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s1, 2) + 0.0009765625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 3) - 0.00555419921875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 3) - 0.00811767578125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 4))*cos_k(s3-s2);
			ret += 0.04876708984375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.04876708984375*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.08544921875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1 + 0.01708984375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2);
			ret += (-0.002685546875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 - 0.0225830078125*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.001953125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1 - 0.0150146484375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2))*cos_k(s1-s0);
			ret += 0.04638671875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.05419921875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.1126708984375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1 + 0.0260009765625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2);
			ret += (-0.02569580078125*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 - 0.02569580078125*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.0009765625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2))*cos_k(s2-s1);
			ret += (-0.069580078125*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s0*pow_s2s1 + 0.0010986328125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1 - 0.069580078125*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s0*pow_s2s1 + 0.02490234375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.02490234375*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.0606689453125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1 + 0.00048828125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2) + 0.00048828125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*n_pow(pow_s2s1, 2) + 0.015625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2) - 0.0391845703125*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 3))*cos_k(s3-s0);
			ret += (-0.1043701171875*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s0*pow_s2s1 - 0.005615234375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1 - 0.0611572265625*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s0*pow_s2s1 - 0.0367431640625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.001953125*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.0169677734375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1 - 0.0589599609375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2) + 0.009521484375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*n_pow(pow_s2s1, 2) + 0.017578125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2) - 0.0111083984375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 3))*cos_k(s3-s1);
			ret += 0.06890869140625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.06890869140625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.0440673828125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1 + 0.0272216796875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2);
			ret += -0.06634521484375*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s3s2 - 0.01318359375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 - 0.06634521484375*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s3s2 + 0.0166015625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 + 0.0283203125*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.09674072265625*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s3s2 + 0.0283203125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2) + 0.0166015625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s3s2, 2) + 0.04248046875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s3s2, 2) - 0.09674072265625*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 3);
			ret += (0.0123291015625*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s3s2 + 0.02655029296875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 - 0.0029296875*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s3s2 + 0.02655029296875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.013671875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.0029296875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s3s2 + 0.0150146484375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2) - 0.001953125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s3s2, 2) - 0.001953125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s3s2, 2) + 0.015625*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 3))*cos_k(s1-s0);
			ret += (-0.00634765625*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s3s2 - 0.0068359375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 - 0.00634765625*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s3s2 + 0.0052490234375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.0029296875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.00634765625*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s3s2 - 0.0029296875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2) + 0.0052490234375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s3s2, 2) - 0.0068359375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s3s2, 2) - 0.00634765625*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 3))*cos_k(s3-s0);
			ret += -0.3232421875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1 - 0.05169677734375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s3s1 - 0.05169677734375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1 - 0.02252197265625*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 - 0.02252197265625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2);
			ret += (0.0086669921875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1 + 0.0146484375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s3s1 + 0.0146484375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1 + 0.0146484375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 + 0.0146484375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2))*cos_k(s1-s0);
			ret += (-0.004150390625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1 - 0.1029052734375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s3s1 - 0.029296875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1 - 0.03857421875*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 + 0.01953125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2))*cos_k(s2-s0);
			ret += -0.4296875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1 - 0.02252197265625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s3s1 - 0.03997802734375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1 - 0.02252197265625*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 - 0.03997802734375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2);
			ret += (-0.0185546875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1 + 0.000701904296875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s3s1 + 0.000701904296875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1 + 0.000701904296875*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 + 0.000701904296875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2))*cos_k(s3-s2);
			ret += 0.0009765625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*pow_s3s2;
			ret += (-0.0438232421875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*pow_s3s2)*cos_k(s1-s0);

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

			ret += (-0.0068359375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s4s0, 2))*cos_k(s2-s1);
			ret += (-0.002197265625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s4s1)*cos_k(s4-s0);
			ret += (-0.006103515625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s4s1, 2))*cos_k(s2-s1);
			ret += (-0.003662109375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*n_pow(pow_s4s1, 2))*cos_k(s3-s2);
			ret += (0.00732421875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s4s1 - 0.0252685546875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s4s1 - 0.0123291015625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s4s1 - 0.0072021484375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s4s1, 2))*cos_k(s4-s2);
			ret += (-0.008056640625*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s4s2, 2))*cos_k(s2-s1);
			ret += (-0.0087890625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s4s2, 2))*cos_k(s3-s0);
			ret += (-0.013916015625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2 - 0.005859375*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*pow_s4s2 - 0.04345703125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s4s2 - 0.0145263671875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s4s2, 2))*cos_k(s4-s1);
			ret += (0.01654052734375*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s4s2 - 0.00048828125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2 + 0.01654052734375*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s4s2 - 0.00341796875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2 - 0.00390625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*pow_s4s2 - 0.00030517578125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s4s2 - 0.00390625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2) - 0.00341796875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s4s2, 2) - 0.005859375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s4s2, 2) - 0.00030517578125*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 3))*cos_k(s4-s3);
			ret += (0.017333984375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s4s0, 2)*pow_s2s1)*cos_k(s3-s0);
			ret += (-0.0377197265625*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s4s0, 2)*pow_s2s1)*cos_k(s3-s1);
			ret += (0.00054931640625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1 + 0.00054931640625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s4s0*pow_s2s1 - 0.03070068359375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s4s0*pow_s2s1 - 0.03070068359375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s4s0, 2)*pow_s2s1 + 0.0076904296875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*n_pow(pow_s2s1, 2))*cos_k(s4-s3);
			ret += (-0.02197265625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s4s1, 2))*cos_k(s3-s0);
			ret += (0.0006103515625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s4s1)*cos_k(s4-s0);
			ret += (0.001953125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s4s1, 2))*cos_k(s3-s2);
			ret += (0.052734375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1 + 0.00103759765625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s4s1 + 0.005859375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s4s1 + 0.00103759765625*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s4s1 + 0.005859375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s4s1, 2))*cos_k(s4-s3);
			ret += (-0.0321044921875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s4s3, 2))*cos_k(s3-s0);
			ret += (-0.0103759765625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s4s3, 2))*cos_k(s3-s1);
			ret += (-0.04742431640625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s3 - 0.04742431640625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s4s3 - 0.01611328125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s4s3 - 0.037109375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s4s3 - 0.0262451171875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s4s3, 2))*cos_k(s4-s0);
			ret += (0.052734375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s3 + 0.0164794921875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s4s3 - 0.0048828125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s4s3 - 0.0072021484375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s4s3 - 0.00390625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s4s3, 2))*cos_k(s4-s1);
			ret += (0.0074462890625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s4s3)*cos_k(s4-s3);
			ret += -0.048583984375*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2;
			ret += (0.00537109375*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2)*cos_k(s1-s0);
			ret += -0.0478515625*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2;
			ret += (-0.0068359375*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2)*cos_k(s2-s1);
			ret += (0.0078125*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2)*cos_k(s3-s1);
			ret += -0.024169921875*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2;
			ret += (-0.06683349609375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2 - 0.06683349609375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s4s0*pow_s3s1*pow_s3s2 - 0.0438232421875*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2 - 0.0447998046875*pow_s1s0*pow_s2s0*pow_s4s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.0447998046875*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*n_pow(pow_s3s2, 2))*cos_k(s4-s0);
			ret += (0.059326171875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2 - 0.0185546875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s4s0*pow_s3s1*pow_s3s2 - 0.04296875*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2 - 0.015625*pow_s1s0*pow_s2s0*pow_s4s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.025390625*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*n_pow(pow_s3s2, 2))*cos_k(s4-s1);
			ret += (0.0185546875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2 + 0.0185546875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s4s0*pow_s3s1*pow_s3s2 - 0.004638671875*pow_s1s0*pow_s2s0*pow_s4s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.004638671875*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*n_pow(pow_s3s2, 2))*cos_k(s4-s3);
			ret += -0.08447265625*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2;
			ret += -0.05999755859375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3 - 0.05999755859375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2*pow_s4s3 - 0.073486328125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2*pow_s4s3 - 0.073486328125*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s4s3 - 0.0728759765625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s4s3, 2);
			ret += (-0.051025390625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3 + 0.029296875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2*pow_s4s3 + 0.029296875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2*pow_s4s3 + 0.015625*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s4s3 + 0.015625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s4s3, 2))*cos_k(s1-s0);
			ret += (0.009765625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3 + 0.009765625*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2*pow_s4s3 + 0.0068359375*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s4s3)*cos_k(s3-s0);
			ret += (-0.033203125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s3s1)*cos_k(s4-s0);
			ret += (0.11474609375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s3s1)*cos_k(s4-s1);
			ret += (0.0545654296875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s3s1)*cos_k(s4-s2);
			ret += (-0.0042724609375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*pow_s4s2)*cos_k(s4-s0);
			ret += (-0.0364990234375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*pow_s4s2)*cos_k(s4-s2);
			ret += (-0.0048828125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*pow_s4s2)*cos_k(s4-s3);
			ret += -0.0250244140625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3;
			ret += (-0.0084228515625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3)*cos_k(s1-s0);
			ret += -0.0257568359375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3;
			ret += (-0.015625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3)*cos_k(s2-s1);
			ret += (-0.01806640625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3)*cos_k(s3-s1);
			ret += -0.0440673828125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3;
			ret += (-0.133056640625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3)*cos_k(s1-s0);
			ret += (0.0657958984375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3)*cos_k(s2-s0);
			ret += (0.033203125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3)*cos_k(s3-s0);
			ret += (0.03466796875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3)*cos_k(s4-s0);
			ret += -0.01318359375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3;
			ret += (0.0068359375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3)*cos_k(s3-s2);
			ret += -0.0677490234375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3;
			ret += (0.015625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3)*cos_k(s4-s3);
			ret += (-0.0302734375*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2*pow_s4s3)*cos_k(s3-s0);
			ret += (0.00927734375*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2*pow_s4s3)*cos_k(s1-s0);
			ret += 0.013671875*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2*pow_s4s3;
			ret += (0.00244140625*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2*pow_s4s3)*cos_k(s2-s1);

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
			double pow_s5s2 = fast_pow(s5, s2);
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

			ret += (0.003173828125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s4s1*pow_s5s2)*cos_k(s5-s4);
			ret += (0.0068359375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s4s1*pow_s5s4)*cos_k(s5-s2);
			ret += (0.024169921875*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s5s3)*cos_k(s5-s2);
			ret += (0.0052490234375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3 + 0.004638671875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2*pow_s5s3 + 0.004638671875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2*pow_s5s3 + 0.01226806640625*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s5s3 + 0.01226806640625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s5s3, 2))*cos_k(s5-s4);
			ret += (-0.0023193359375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s5s3)*cos_k(s5-s4);
			ret += (-0.01611328125*pow_s1s0*pow_s2s0*pow_s4s0*pow_s5s0*pow_s3s1*pow_s3s2)*cos_k(s5-s4);
			ret += (-0.0052490234375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s5s3)*cos_k(s5-s4);
			ret += (-0.00927734375*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s5s1*pow_s3s2)*cos_k(s5-s4);
			ret += (0.0491943359375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s3*pow_s5s4)*cos_k(s5-s0);
			ret += (0.0208740234375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s3*pow_s5s4)*cos_k(s5-s1);
			ret += (0.09130859375*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2*pow_s5s4)*cos_k(s5-s0);
			ret += (0.02490234375*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2*pow_s5s4)*cos_k(s5-s1);
			ret += (0.13671875*pow_s1s0*pow_s2s0*pow_s5s0*pow_s3s1*pow_s4s2*pow_s4s3)*cos_k(s5-s0);
			ret += (0.0390625*pow_s1s0*pow_s2s0*pow_s5s0*pow_s3s1*pow_s4s2*pow_s4s3)*cos_k(s5-s1);
			ret += 0.2255859375*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4;
			ret += (-0.0546875*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4)*cos_k(s1-s0);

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

			double pow_s6s4 = fast_pow(s6, s4);
			double pow_s5s3 = fast_pow(s5, s3);
			double pow_s4s2 = fast_pow(s4, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);

			ret += (-0.0205078125*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s6s4)*cos_k(s6-s5);

			return ret;
		}
	#endif

#endif


