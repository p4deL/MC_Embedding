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

			ret += -0.1875*n_pow(pow_s1s0, 2);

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

			double pow_s1s0 = fast_pow(s1, s0);

			ret += -0.09375*n_pow(pow_s1s0, 3);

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

			ret += 0.09375*pow_s1s0*pow_s2s0*pow_s2s1;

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

			ret += -0.01171875*n_pow(pow_s1s0, 4);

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

			ret += 0.0234375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2);
			ret += 0.03125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s2s1 + 0.03125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.03125*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 2);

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

			ret += -0.05859375*pow_s1s0*pow_s2s0*pow_s3s1*pow_s3s2;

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

			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.029296875*n_pow(pow_s1s0, 5);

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

			ret += 0.029296875*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2) + 0.029296875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3);
			ret += -0.029296875*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s2s1 - 0.029296875*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s2s1 - 0.029296875*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 3);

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

			ret += -0.029296875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1;
			ret += -0.017578125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s3s2 - 0.017578125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 - 0.017578125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.017578125*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2);
			ret += -0.017578125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1;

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

			ret += 0.041015625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3;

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

			ret += 0.02783203125*n_pow(pow_s1s0, 6);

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

			ret += 0.01318359375*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2) + 0.029296875*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 3) + 0.01318359375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4);
			ret += -0.046875*n_pow(pow_s1s0, 4)*pow_s2s0*pow_s2s1 - 0.017578125*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*pow_s2s1 - 0.017578125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*pow_s2s1 - 0.046875*pow_s1s0*n_pow(pow_s2s0, 4)*pow_s2s1 - 0.017578125*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s2s1, 2) + 0.0439453125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 2) - 0.017578125*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s2s1, 2) - 0.017578125*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s2s1, 3) - 0.017578125*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 3) - 0.046875*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 4);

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

			ret += -0.00439453125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2);
			ret += -0.005859375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2);
			ret += -0.029296875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 - 0.029296875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 - 0.046875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1 - 0.0087890625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2);
			ret += 0.021240234375*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s3s2 - 0.0047607421875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 + 0.021240234375*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s3s2 - 0.0047607421875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.006591796875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*pow_s3s2 + 0.021240234375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s3s2 - 0.006591796875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2) - 0.0047607421875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s3s2, 2) - 0.0047607421875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s3s2, 2) + 0.021240234375*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 3);
			ret += 0.161865234375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1 + 0.012451171875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s3s1 + 0.012451171875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1 + 0.012451171875*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 + 0.012451171875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2);
			ret += -0.000732421875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*pow_s3s2;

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

			ret += 0.0205078125*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2;
			ret += 0.01171875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3 + 0.01171875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2*pow_s4s3 + 0.01171875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2*pow_s4s3 + 0.01171875*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s4s3 + 0.01171875*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s4s3, 2);
			ret += 0.00439453125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3;
			ret += 0.0234375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3;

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

			ret += -0.03076171875*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4;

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

			double pow_s1s0 = fast_pow(s1, s0);

			ret += 0.005126953125*n_pow(pow_s1s0, 7);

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

			ret += -0.01025390625*n_pow(pow_s1s0, 5)*n_pow(pow_s2s0, 2) + 0.005126953125*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 3) + 0.005126953125*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 4) - 0.01025390625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 5);
			ret += -0.018798828125*n_pow(pow_s1s0, 5)*pow_s2s0*pow_s2s1 - 0.013671875*n_pow(pow_s1s0, 4)*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.01025390625*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 3)*pow_s2s1 - 0.013671875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 4)*pow_s2s1 - 0.018798828125*pow_s1s0*n_pow(pow_s2s0, 5)*pow_s2s1 - 0.013671875*n_pow(pow_s1s0, 4)*pow_s2s0*n_pow(pow_s2s1, 2) + 0.03759765625*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 2) + 0.03759765625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*n_pow(pow_s2s1, 2) - 0.013671875*pow_s1s0*n_pow(pow_s2s0, 4)*n_pow(pow_s2s1, 2) + 0.01025390625*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s2s1, 3) + 0.03759765625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 3) + 0.01025390625*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s2s1, 3) - 0.013671875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s2s1, 4) - 0.013671875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s2s1, 4) - 0.018798828125*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 5);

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

			ret += -0.0059814453125*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2) - 0.0059814453125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*n_pow(pow_s3s0, 2) - 0.0059814453125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 3);
			ret += -0.011810302734375*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2) - 0.00494384765625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*n_pow(pow_s3s1, 2) - 0.00494384765625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 3);
			ret += 0.0091552734375*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1 - 0.0069580078125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1 + 0.0091552734375*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s0, 2)*pow_s2s1 - 0.0322265625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1 - 0.0322265625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 3)*pow_s2s1 - 0.030029296875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 4)*pow_s2s1 + 0.001922607421875*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2) + 0.001922607421875*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2) - 0.0113525390625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*n_pow(pow_s2s1, 2) + 0.0091552734375*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 3);
			ret += 0.03076171875*n_pow(pow_s1s0, 4)*pow_s2s0*pow_s3s1*pow_s3s2 + 0.0082855224609375*n_pow(pow_s1s0, 3)*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s3s2 + 0.0082855224609375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s3s2 + 0.03076171875*pow_s1s0*n_pow(pow_s2s0, 4)*pow_s3s1*pow_s3s2 + 0.0082855224609375*n_pow(pow_s1s0, 3)*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.00473785400390625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*pow_s3s2 + 0.004669189453125*pow_s1s0*n_pow(pow_s2s0, 3)*n_pow(pow_s3s1, 2)*pow_s3s2 + 0.0082855224609375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s3s2 + 0.004669189453125*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 3)*pow_s3s2 + 0.03076171875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 4)*pow_s3s2 + 0.004669189453125*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 2) - 0.00473785400390625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s3s2, 2) + 0.0082855224609375*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*n_pow(pow_s3s2, 2) - 0.00473785400390625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s3s2, 2) - 0.00473785400390625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*n_pow(pow_s3s2, 2) + 0.0082855224609375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*n_pow(pow_s3s2, 2) + 0.004669189453125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 3) + 0.0082855224609375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s3s2, 3) + 0.0082855224609375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s3s2, 3) + 0.03076171875*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s3s2, 4);
			ret += 0.1673583984375*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1 + 0.068389892578125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s3s1 + 0.015655517578125*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s0*pow_s2s1*pow_s3s1 + 0.068389892578125*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1 + 0.01116943359375*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1 + 0.015655517578125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 3)*pow_s2s1*pow_s3s1 + 0.068389892578125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 - 0.13787841796875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1 + 0.006866455078125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s2s1, 2)*pow_s3s1 + 0.015655517578125*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 3)*pow_s3s1 + 0.068389892578125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2) + 0.006866455078125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2) - 0.13787841796875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*n_pow(pow_s3s1, 2) + 0.01116943359375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*n_pow(pow_s3s1, 2) + 0.015655517578125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 3);
			ret += -0.0015869140625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*pow_s3s2 - 0.0015869140625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s3s1*pow_s3s2 - 0.0015869140625*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s3s1*pow_s3s2 - 0.0015869140625*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s3s1*pow_s3s2 - 0.0015869140625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s3s1, 2)*pow_s3s2 - 0.0015869140625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*n_pow(pow_s3s2, 2);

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

			ret += 0.00860595703125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*n_pow(pow_s4s0, 2)*pow_s2s1;
			ret += 0.005126953125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*n_pow(pow_s4s1, 2);
			ret += 0.0128173828125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*n_pow(pow_s4s3, 2);
			ret += 0.0201416015625*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2 + 0.0201416015625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2 + 0.040283203125*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 3)*pow_s3s1*pow_s3s2 + 0.00732421875*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*n_pow(pow_s3s1, 2)*pow_s3s2 + 0.00732421875*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*n_pow(pow_s3s2, 2);
			ret += -0.0158203125*n_pow(pow_s1s0, 3)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s4s3 + 0.00325927734375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2*pow_s4s3 - 0.0158203125*pow_s1s0*n_pow(pow_s2s0, 3)*pow_s3s1*pow_s4s2*pow_s4s3 + 0.00325927734375*n_pow(pow_s1s0, 2)*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2*pow_s4s3 + 0.003515625*pow_s1s0*n_pow(pow_s2s0, 2)*n_pow(pow_s3s1, 2)*pow_s4s2*pow_s4s3 - 0.0158203125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 3)*pow_s4s2*pow_s4s3 + 0.003515625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s4s3 + 0.00325927734375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s4s3 + 0.003515625*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*n_pow(pow_s4s2, 2)*pow_s4s3 - 0.0158203125*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 3)*pow_s4s3 + 0.003515625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s4s3, 2) + 0.003515625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2*n_pow(pow_s4s3, 2) + 0.00325927734375*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2*n_pow(pow_s4s3, 2) + 0.00325927734375*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*n_pow(pow_s4s3, 2) - 0.0158203125*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s4s3, 3);
			ret += 0.01318359375*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s4s0, 2)*pow_s2s1*pow_s3s1;
			ret += 0.0018310546875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*n_pow(pow_s4s2, 2);
			ret += 0.0106201171875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3 + 0.0106201171875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s4s0*pow_s2s1*pow_s4s3 + 0.0106201171875*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s4s0*pow_s2s1*pow_s4s3 + 0.0106201171875*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s4s0, 2)*pow_s2s1*pow_s4s3 + 0.00201416015625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*n_pow(pow_s2s1, 2)*pow_s4s3 + 0.00201416015625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*n_pow(pow_s4s3, 2);
			ret += -0.28289794921875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3 - 0.02105712890625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s0*pow_s2s1*pow_s4s1*pow_s4s3 + 0.00439453125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2)*pow_s2s1*pow_s4s1*pow_s4s3 - 0.02105712890625*pow_s1s0*pow_s2s0*pow_s3s0*n_pow(pow_s2s1, 2)*pow_s4s1*pow_s4s3 + 0.00439453125*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*n_pow(pow_s4s1, 2)*pow_s4s3 + 0.0120849609375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*n_pow(pow_s4s3, 2);
			ret += -0.0029296875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2*pow_s4s3 - 0.0029296875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s4s0*pow_s3s1*pow_s3s2*pow_s4s3 - 0.0029296875*pow_s1s0*pow_s2s0*n_pow(pow_s4s0, 2)*pow_s3s1*pow_s3s2*pow_s4s3 - 0.0029296875*pow_s1s0*pow_s2s0*pow_s4s0*n_pow(pow_s3s1, 2)*pow_s3s2*pow_s4s3 - 0.0029296875*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*n_pow(pow_s3s2, 2)*pow_s4s3 - 0.0029296875*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s3s2*n_pow(pow_s4s3, 2);
			ret += -0.09613037109375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s3s1*pow_s4s1;
			ret += -0.04046630859375*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s3s1*pow_s4s2;
			ret += 0.00164794921875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s3s1*pow_s4s2*pow_s4s3;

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

			ret += -0.015380859375*pow_s1s0*pow_s2s0*n_pow(pow_s5s0, 2)*pow_s3s1*pow_s4s2*pow_s4s3;
			ret += -0.008544921875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4 - 0.008544921875*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1*pow_s4s2*pow_s5s3*pow_s5s4 - 0.008544921875*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2)*pow_s4s2*pow_s5s3*pow_s5s4 - 0.008544921875*pow_s1s0*pow_s2s0*pow_s3s1*n_pow(pow_s4s2, 2)*pow_s5s3*pow_s5s4 - 0.008544921875*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*n_pow(pow_s5s3, 2)*pow_s5s4 - 0.008544921875*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*n_pow(pow_s5s4, 2);
			ret += 0.000732421875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s4s0*pow_s2s1*pow_s5s3*pow_s5s4;
			ret += -0.018310546875*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1*pow_s4s1*pow_s5s3*pow_s5s4;
			ret += -0.00732421875*pow_s1s0*pow_s2s0*pow_s4s0*pow_s3s1*pow_s5s1*pow_s3s2*pow_s5s4;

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

			ret += 0.024169921875*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2*pow_s5s3*pow_s6s4*pow_s6s5;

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


