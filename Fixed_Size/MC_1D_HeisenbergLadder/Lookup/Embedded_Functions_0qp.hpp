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
			ret += -0.1875*pow(fast_pow(s1, s0), 2);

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
			ret += -0.09375*pow(fast_pow(s1, s0), 3);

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
			ret += 0.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);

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
			ret += -0.01171875*pow(fast_pow(s1, s0), 4);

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
			ret += 0.0234375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);
			ret += 0.0625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.03125*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);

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
			ret += -0.05859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);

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
			ret += 0.029296875*pow(fast_pow(s1, s0), 5);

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
			ret += 0.05859375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2);
			ret += -0.05859375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.029296875*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0);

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
			ret += -0.029296875*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.03515625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.03515625*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += -0.017578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);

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
			ret += 0.041015625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);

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
			ret += 0.02783203125*pow(fast_pow(s1, s0), 6);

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
			ret += 0.0263671875*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2) + 0.029296875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3);
			ret += -0.09375*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.046875*pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.03515625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) - 0.03515625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) - 0.03515625*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.0439453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2);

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
			ret += -0.00439453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2);
			ret += -0.005859375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += -0.046875*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.05859375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0087890625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += -0.01318359375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) - 0.009521484375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.009521484375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.04248046875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.04248046875*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += 0.02490234375*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.02490234375*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.161865234375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.000732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2);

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
			ret += 0.0205078125*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 0.0234375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.0234375*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.01171875*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += 0.00439453125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 0.0234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);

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
			ret += -0.03076171875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += 0.005126953125*pow(fast_pow(s1, s0), 7);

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
			ret += -0.0205078125*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 2) + 0.01025390625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 3);
			ret += -0.03759765625*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.018798828125*pow(fast_pow(s2, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.02734375*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) - 0.02734375*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) - 0.02734375*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.0205078125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.01025390625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0) + 0.0751953125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2) + 0.03759765625*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);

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
			ret += -0.011962890625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2) - 0.0059814453125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);
			ret += -0.011810302734375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2) - 0.0098876953125*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += -0.064453125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.030029296875*pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0113525390625*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.0069580078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 0.00384521484375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.018310546875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.0091552734375*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += -0.0094757080078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) - 0.0094757080078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0) + 0.00933837890625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) + 0.00933837890625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.016571044921875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.016571044921875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.016571044921875*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.016571044921875*pow(fast_pow(s3, s2), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.0615234375*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0615234375*pow(fast_pow(s3, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += -0.2757568359375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.01373291015625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.0223388671875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.03131103515625*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.03131103515625*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.13677978515625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.13677978515625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.1673583984375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.003173828125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.003173828125*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.003173828125*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s2);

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
			ret += 0.00860595703125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.005126953125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.0128173828125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.0146484375*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.040283203125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.040283203125*pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.031640625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.031640625*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0158203125*pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.0065185546875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.0065185546875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.00325927734375*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.00703125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.00703125*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3) + 0.003515625*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += 0.01318359375*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += 0.0018310546875*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += 0.0040283203125*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 0.021240234375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.021240234375*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += -0.28289794921875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.0421142578125*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.0087890625*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.0120849609375*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1);
			ret += -0.005859375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.005859375*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.005859375*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3);
			ret += -0.09613037109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -0.04046630859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += 0.00164794921875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);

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
			ret += -0.015380859375*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += -0.01708984375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.01708984375*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.01708984375*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4);
			ret += 0.000732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.018310546875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.00732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4);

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
			ret += 0.024169921875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);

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
			ret += -0.0132293701171875*pow(fast_pow(s1, s0), 8);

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
			ret += -0.0421142578125*pow(fast_pow(s1, s0), 6)*pow(fast_pow(s2, s0), 2) - 0.0380859375*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 3) - 0.009063720703125*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 4);
			ret += -0.0494384765625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2) - 0.02471923828125*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2) + 0.00439453125*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.00439453125*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.00439453125*pow(fast_pow(s2, s1), 5)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.04248046875*pow(fast_pow(s1, s0), 6)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.021240234375*pow(fast_pow(s2, s1), 6)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.048828125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 2) + 0.0244140625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2) + 0.064453125*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.064453125*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0) + 0.064453125*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0);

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
			ret += -0.01434326171875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2) - 0.007171630859375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2) - 0.00604248046875*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2) - 0.003021240234375*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);
			ret += -0.0215606689453125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2) - 0.0077362060546875*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2) - 0.0066375732421875*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2) + 0.0004119873046875*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += -0.01611328125*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0070953369140625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2) - 0.00677490234375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) - 0.0059051513671875*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0061798095703125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.0087890625*pow(fast_pow(s3, s0), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.0131378173828125*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0271453857421875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.0362091064453125*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) + 0.019866943359375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.045135498046875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 0.0677490234375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.115997314453125*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.0200042724609375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s3, s2) - 0.019741058349609375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.019741058349609375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s2), 3)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.00054931640625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.00054931640625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s3, s1) + 0.00054931640625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0) + 0.00054931640625*pow(fast_pow(s3, s2), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) + 0.00336456298828125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.00336456298828125*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0) + 0.01723480224609375*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) + 0.01723480224609375*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.02105712890625*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.02105712890625*pow(fast_pow(s3, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.021457672119140625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.021457672119140625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.021457672119140625*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.021457672119140625*pow(fast_pow(s3, s2), 4)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.03504180908203125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2);
			ret += -0.21956634521484375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.21956634521484375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.160125732421875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.1293182373046875*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.1293182373046875*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.039699554443359375*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.07573699951171875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.07573699951171875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) - 0.00858306884765625*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.00858306884765625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.00066375732421875*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.00066375732421875*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) + 0.00249481201171875*pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.00249481201171875*pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.044586181640625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.058502197265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.0619354248046875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.0619354248046875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += -0.016693115234375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.016693115234375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.016693115234375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.016693115234375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s2) - 0.016693115234375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.016693115234375*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.001861572265625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.001861572265625*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.001861572265625*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s2) + 0.03394317626953125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.016971588134765625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);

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
			ret += 0.00091552734375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2);
			ret += 0.00345611572265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2);
			ret += -0.0001373291015625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2);
			ret += 0.002105712890625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.018035888671875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.0263671875*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.006683349609375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) + 0.0087890625*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.01153564453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.0028839111328125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.012542724609375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.006683349609375*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.0219268798828125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.0223388671875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.010986328125*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.00299835205078125*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.01080322265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.01702880859375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) + 0.0095672607421875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0234375*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.048065185546875*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0311279296875*pow(fast_pow(s4, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.04423828125*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.04423828125*pow(fast_pow(s3, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.022119140625*pow(fast_pow(s4, s3), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.0113525390625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0113525390625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0113525390625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.0113525390625*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.0113525390625*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.00849609375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.00849609375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.00849609375*pow(fast_pow(s4, s2), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.00849609375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.00849609375*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.001446533203125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s4, s3) + 0.001446533203125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.0007232666015625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.002362060546875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.002362060546875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s2) + 0.0011810302734375*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += -0.06024169921875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.018035888671875*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.006591796875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.015655517578125*pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.03462982177734375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.0201873779296875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.0069122314453125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.001373291015625*pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.00144195556640625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) - 0.00144195556640625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.000640869140625*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 0.000732421875*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) + 0.0050811767578125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 0.0050811767578125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.0062255859375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.0102996826171875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.0102996826171875*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.0172119140625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.0172119140625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += -0.280517578125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.234375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.206085205078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.077178955078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.044036865234375*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.025634765625*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.016204833984375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.0123138427734375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.010986328125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.002105712890625*pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.0177154541015625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.0371246337890625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.2567138671875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -0.00439453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.00439453125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.00439453125*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2) - 0.002532958984375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.002532958984375*pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.002532958984375*pow(fast_pow(s3, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.0015411376953125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.0015411376953125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.0015411376953125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.085113525390625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.0425567626953125*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 0.001190185546875*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.075164794921875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 0.074676513671875*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 0.074676513671875*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 0.074676513671875*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s1);
			ret += -0.113525390625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.038543701171875*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.0191802978515625*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) + 0.554718017578125*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += -0.0004119873046875*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.00075531005859375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.01293182373046875*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.01293182373046875*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.0147857666015625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2);
			ret += -0.0028839111328125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);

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
			ret += -0.00634002685546875*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.0032958984375*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.00164794921875*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.0131378173828125*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.035888671875*pow(fast_pow(s5, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.031219482421875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.01025390625*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.005126953125*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += -0.0048828125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0048828125*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0048828125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4) - 0.0048828125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.00244140625*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.00481414794921875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.00481414794921875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.00481414794921875*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) + 0.0245361328125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.0245361328125*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.0245361328125*pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4);
			ret += -0.0040740966796875*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += -0.01025390625*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += -0.017120361328125*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -0.00128173828125*pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -0.005859375*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 0.0008697509765625*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3);
			ret += -0.034423828125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.025543212890625*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.00439453125*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.0018768310546875*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.01171875*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s4) - 0.0080108642578125*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.0366668701171875*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.25202178955078125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.0090179443359375*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.00823974609375*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4) - 0.00185394287109375*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) - 0.00185394287109375*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.12178802490234375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4);
			ret += -0.0008697509765625*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3) + 0.0129547119140625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.0129547119140625*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.009613037109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4);
			ret += 0.24609375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4);
			ret += 0.01975250244140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3)*fast_pow(s5, s3);
			ret += 0.0652313232421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += -0.000640869140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3);
			ret += 6.866455078125e-05*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s5, s3);
			ret += 0.024993896484375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s4);
			ret += -0.001190185546875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.0008697509765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3);
			ret += -0.0037078857421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.0005035400390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s2)*fast_pow(s4, s3);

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
			ret += 0.0120849609375*pow(fast_pow(s6, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.01318359375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.01318359375*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.01318359375*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.006591796875*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4);
			ret += -0.00531005859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.005859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 0.015380859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 0.010986328125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);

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
			ret += -0.0196380615234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);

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
			ret += -0.01444244384765625*pow(fast_pow(s1, s0), 9);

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
			ret += -0.0446319580078125*pow(fast_pow(s1, s0), 6)*pow(fast_pow(s2, s0), 3) - 0.01174163818359375*pow(fast_pow(s1, s0), 7)*pow(fast_pow(s2, s0), 2) - 0.0234832763671875*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 4) - 0.01174163818359375*pow(fast_pow(s2, s0), 7)*pow(fast_pow(s1, s0), 2);
			ret += -0.152435302734375*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2) - 0.0762176513671875*pow(fast_pow(s2, s1), 5)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2) - 0.0605621337890625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 2) - 0.0605621337890625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s2, s0), 2) - 0.0605621337890625*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2) + 0.0263671875*pow(fast_pow(s1, s0), 6)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.0263671875*pow(fast_pow(s1, s0), 6)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.0263671875*pow(fast_pow(s2, s1), 6)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.0498504638671875*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.0498504638671875*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0) + 0.0498504638671875*pow(fast_pow(s2, s1), 5)*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0) + 0.0312652587890625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3) + 0.0709991455078125*pow(fast_pow(s1, s0), 7)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.03549957275390625*pow(fast_pow(s2, s1), 7)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0999755859375*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 4)*fast_pow(s2, s1) + 0.04998779296875*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0);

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
			ret += -0.0078277587890625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 3) - 0.004131317138671875*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2) - 0.004131317138671875*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s0), 2) - 0.004131317138671875*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2) + 0.00562286376953125*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2) + 0.002811431884765625*pow(fast_pow(s3, s0), 5)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);
			ret += -0.011326789855957031*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 3) - 0.012213706970214844*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2) - 0.0061969757080078125*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2) - 0.00045490264892578125*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s1), 2) + 0.007822036743164062*pow(fast_pow(s2, s0), 5)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2) + 0.005371570587158203*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += -0.04408550262451172*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2) - 0.0742177963256836*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2) - 0.008872032165527344*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2) - 0.0070438385009765625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) - 0.00089263916015625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 0.000732421875*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.0019197463989257812*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.0029354095458984375*pow(fast_pow(s3, s0), 5)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.0046977996826171875*pow(fast_pow(s2, s1), 5)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.02425861358642578*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0) + 0.015695571899414062*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.03454399108886719*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.0391845703125*pow(fast_pow(s3, s0), 5)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.04126167297363281*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.04169654846191406*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.024965286254882812*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.061260223388671875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.06397247314453125*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) + 0.03559112548828125*pow(fast_pow(s3, s0), 6)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.07407760620117188*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.11433792114257812*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.16585922241210938*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.042099952697753906*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.042099952697753906*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.042099952697753906*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s2), 3)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.042099952697753906*pow(fast_pow(s3, s2), 4)*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.0318145751953125*pow(fast_pow(s1, s0), 6)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0318145751953125*pow(fast_pow(s3, s1), 6)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.024109840393066406*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s3, s2) - 0.024109840393066406*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s2), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.011156558990478516*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s3, s2) - 0.011156558990478516*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s2), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) - 0.008096694946289062*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) - 0.008096694946289062*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s3, s1) - 0.008096694946289062*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s2), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s3, s1) - 0.008096694946289062*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s3, s2), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.005271434783935547*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.005271434783935547*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.005271434783935547*pow(fast_pow(s2, s0), 5)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.005271434783935547*pow(fast_pow(s3, s2), 5)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.008145332336425781*pow(fast_pow(s2, s0), 5)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) + 0.008145332336425781*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.009243249893188477*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.009243249893188477*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s3, s1) + 0.009243249893188477*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0) + 0.009243249893188477*pow(fast_pow(s3, s2), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) + 0.011512041091918945*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.011512041091918945*pow(fast_pow(s3, s1), 4)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0) + 0.05596733093261719*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2) + 0.05596733093261719*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2);
			ret += -0.2428722381591797*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.29241371154785156*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.29241371154785156*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.23708152770996094*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.23708152770996094*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s1), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.1159200668334961*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.1159200668334961*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.11466407775878906*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.09596443176269531*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.09596443176269531*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0872039794921875*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.0872039794921875*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0) - 0.0711050033569336*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.0711050033569336*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.06322860717773438*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.06322860717773438*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.05782127380371094*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) - 0.05782127380371094*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0) - 0.023497581481933594*pow(fast_pow(s2, s0), 5)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.023497581481933594*pow(fast_pow(s2, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.023088455200195312*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.020948410034179688*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.020948410034179688*pow(fast_pow(s2, s1), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) - 0.020599365234375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.019835472106933594*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.019835472106933594*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.0038480758666992188*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.000675201416015625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.010432720184326172*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1) + 0.010432720184326172*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s0) + 0.011106491088867188*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0) + 0.12675762176513672*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.12675762176513672*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.16589927673339844*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.16589927673339844*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.4802970886230469*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += -0.016313552856445312*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.016313552856445312*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 3.147125244140625e-05*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 3.147125244140625e-05*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 3.147125244140625e-05*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 3.147125244140625e-05*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 3.147125244140625e-05*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 3.147125244140625e-05*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s2) + 3.147125244140625e-05*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s2) + 3.147125244140625e-05*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s2) + 3.147125244140625e-05*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 3.147125244140625e-05*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 3.147125244140625e-05*pow(fast_pow(s3, s2), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 3.147125244140625e-05*pow(fast_pow(s3, s2), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.0021381378173828125*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0021381378173828125*pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0021381378173828125*pow(fast_pow(s3, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s2) + 0.009428024291992188*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.009428024291992188*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s2) + 0.009428024291992188*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.022525310516357422*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.022525310516357422*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s2) + 0.022525310516357422*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s2) + 0.022525310516357422*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.022525310516357422*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.022525310516357422*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.14643287658691406*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.14643287658691406*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);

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
			ret += 0.00274658203125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2) + 0.00274658203125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2);
			ret += 0.00327301025390625*pow(fast_pow(s4, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2) + 0.0077362060546875*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2) + 0.007862091064453125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2);
			ret += 0.0022344589233398438*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2) + 0.0023632049560546875*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2);
			ret += -0.00677490234375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0033330917358398438*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.0016651153564453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) + 0.0030670166015625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1) + 0.0061798095703125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.017303466796875*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.023014068603515625*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.023014068603515625*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.017223358154296875*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.003753662109375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) - 0.0014276504516601562*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0) - 0.0006008148193359375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 4.57763671875e-05*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.003856658935546875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s2, s1) + 0.005950927734375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.006099700927734375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1) + 0.007965087890625*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.022876739501953125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.0229339599609375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0061855316162109375*pow(fast_pow(s4, s3), 4)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.006134033203125*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.0008783340454101562*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0) + 0.001087188720703125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s1) + 0.0018768310546875*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.004909515380859375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.014133453369140625*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.012439727783203125*pow(fast_pow(s3, s0), 4)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.025491714477539062*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.017847061157226562*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.097869873046875*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.06824111938476562*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0303955078125*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.025989532470703125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.019317626953125*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.0186767578125*pow(fast_pow(s3, s1), 4)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.012365341186523438*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) - 0.007793426513671875*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) - 0.0031585693359375*pow(fast_pow(s4, s0), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0052814483642578125*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.001384735107421875*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) + 0.0045719146728515625*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) + 0.011793136596679688*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.013884544372558594*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0) + 0.013921737670898438*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.0150146484375*pow(fast_pow(s4, s0), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2) + 0.016101837158203125*pow(fast_pow(s4, s0), 4)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.018505096435546875*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) + 0.010265350341796875*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.014832687377929688*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.014832687377929688*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.014832687377929688*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.014832687377929688*pow(fast_pow(s3, s1), 4)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.014832687377929688*pow(fast_pow(s4, s3), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.0140899658203125*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0140899658203125*pow(fast_pow(s3, s1), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.00704498291015625*pow(fast_pow(s4, s3), 5)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.0123046875*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0123046875*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.0123046875*pow(fast_pow(s4, s2), 4)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.0123046875*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.0123046875*pow(fast_pow(s4, s3), 4)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.003554534912109375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s4, s3) - 0.003554534912109375*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s4, s3) - 0.003554534912109375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.003554534912109375*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s4, s2) - 0.003554534912109375*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2) - 0.0035190582275390625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0035190582275390625*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.0017595291137695312*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.0029811859130859375*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s4, s3) - 0.0029811859130859375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s4, s2) - 0.0014905929565429688*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.0026149749755859375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0026149749755859375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.0026149749755859375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.0026149749755859375*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.0026149749755859375*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.001995849609375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s4, s3) - 0.001995849609375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s3, s1) - 0.0009979248046875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0) + 0.0131011962890625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.0131011962890625*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3) + 0.00655059814453125*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.01604804992675781*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.01604804992675781*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.008024024963378906*pow(fast_pow(s4, s2), 3)*pow(fast_pow(s4, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1);
			ret += -0.14093399047851562*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.129730224609375*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.117279052734375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.06110572814941406*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.03021240234375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.02442169189453125*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.022653579711914062*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) - 0.008937835693359375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.008480072021484375*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0) - 0.012514114379882812*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.00780487060546875*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.004039764404296875*pow(fast_pow(s4, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.053890228271484375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1);
			ret += -0.059932708740234375*pow(fast_pow(s4, s2), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.09174156188964844*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.029932022094726562*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.027631759643554688*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.025634765625*pow(fast_pow(s4, s2), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.022830963134765625*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.01613616943359375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.0100250244140625*pow(fast_pow(s4, s2), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.00936126708984375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1) - 0.0058650970458984375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.0003948211669921875*pow(fast_pow(s4, s2), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.013887405395507812*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.018968582153320312*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.031064987182617188*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.031064987182617188*pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.026567459106445312*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) - 0.0132293701171875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.0132293701171875*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.0132293701171875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.0132293701171875*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.013180732727050781*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) - 0.013180732727050781*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.013040542602539062*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.013040542602539062*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.008806228637695312*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) - 0.008806228637695312*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.005976676940917969*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) - 0.005976676940917969*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.0018410682678222656*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) - 0.0018410682678222656*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s3) - 0.0018410682678222656*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.0018410682678222656*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.0006923675537109375*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) - 0.0006122589111328125*pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) - 0.00018024444580078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0) - 0.00018024444580078125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0) + 0.0002002716064453125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 0.0002002716064453125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.0011386871337890625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3) + 0.004199981689453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.004199981689453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += -0.2840709686279297*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.18626976013183594*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.08706092834472656*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.09775543212890625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.09206199645996094*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.07519912719726562*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.06718826293945312*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.033339500427246094*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.043727874755859375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.0303955078125*pow(fast_pow(s3, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.010190963745117188*pow(fast_pow(s4, s3), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.018848419189453125*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.01611328125*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.010705947875976562*pow(fast_pow(s2, s1), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.0011730194091796875*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1) + 0.0026721954345703125*pow(fast_pow(s2, s0), 4)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.0049953460693359375*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.0065517425537109375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.0066204071044921875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.01073455810546875*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.013772964477539062*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.014631271362304688*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.017080307006835938*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.020782470703125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.06773757934570312*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1) + 0.14281654357910156*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.0875844955444336*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.21279144287109375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.11311054229736328*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.2533721923828125*pow(fast_pow(s3, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.13810157775878906*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.3936481475830078*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -0.0019168853759765625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.0003814697265625*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2)*fast_pow(s4, s3) - 0.0003814697265625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3) - 0.0003814697265625*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s2) + 0.00098419189453125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.00098419189453125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.00098419189453125*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.00098419189453125*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 0.00098419189453125*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2) + 0.00098419189453125*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2) + 0.0029144287109375*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.0029144287109375*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.0029144287109375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.0029144287109375*pow(fast_pow(s3, s2), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.0029144287109375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0029144287109375*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.004039764404296875*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.004039764404296875*pow(fast_pow(s4, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.004039764404296875*pow(fast_pow(s3, s2), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.024621009826660156*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.024621009826660156*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.024621009826660156*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) + 0.024621009826660156*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.024621009826660156*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2) + 0.024621009826660156*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1) + 0.06103706359863281*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.06103706359863281*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.06103706359863281*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 0.0011959075927734375*pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.003448486328125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0017242431640625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.00444793701171875*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.002223968505859375*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.030664443969726562*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 0.030664443969726562*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 0.030664443969726562*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1) - 0.02581501007080078*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s1) - 0.02581501007080078*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.02581501007080078*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.0044345855712890625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 0.0044345855712890625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) - 0.0044345855712890625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.020877838134765625*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s1) + 0.010438919067382812*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.07304763793945312*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) + 0.07304763793945312*pow(fast_pow(s4, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) + 0.07304763793945312*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.14996051788330078*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -0.04701805114746094*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.024753570556640625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) - 0.0020885467529296875*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.0008983612060546875*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) + 0.000766754150390625*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.025262832641601562*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.039516448974609375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) + 0.0409698486328125*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) + 0.045856475830078125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.06672477722167969*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.07111358642578125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s2) + 0.32343292236328125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.3241138458251953*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s2) + 0.6438674926757812*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.40823936462402344*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.4254426956176758*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += -0.2189798355102539*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.006537437438964844*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) - 0.010202407836914062*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s3) - 0.002197265625*pow(fast_pow(s4, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.001247406005859375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.001247406005859375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.0018682479858398438*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.0018682479858398438*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.0046977996826171875*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.0046977996826171875*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.0032501220703125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.0077190399169921875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.06523418426513672*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.06523418426513672*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.07942771911621094*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += -0.26667308807373047*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1) + 0.007781982421875*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2) + 0.006234169006347656*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2) + 0.14489364624023438*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2) + 0.14489364624023438*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2);
			ret += 0.0034990310668945312*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.0034990310668945312*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.007205486297607422*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.007205486297607422*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s3);
			ret += 0.0015764236450195312*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s3, s2)*fast_pow(s4, s2);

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
			ret += -0.002288818359375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.0026378631591796875*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.00029754638671875*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.0063571929931640625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.02142333984375*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.012027740478515625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.004302978515625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += 5.7220458984375e-05*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.0036306381225585938*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.007472991943359375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.00640869140625*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.005413055419921875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0014190673828125*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1);
			ret += -0.003204345703125*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0027065277099609375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0027065277099609375*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += 0.0027923583984375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.02068805694580078*pow(fast_pow(s4, s0), 3)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.01082611083984375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.0049152374267578125*pow(fast_pow(s5, s4), 3)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.00640869140625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += -0.03115081787109375*pow(fast_pow(s5, s0), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.03957366943359375*pow(fast_pow(s5, s0), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0201416015625*pow(fast_pow(s5, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.01007080078125*pow(fast_pow(s5, s0), 3)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.007564544677734375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.01007080078125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.01007080078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) - 0.008668899536132812*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.0016937255859375*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3) - 0.0026950836181640625*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) + 0.0094757080078125*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.00473785400390625*pow(fast_pow(s4, s3), 3)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.021778106689453125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += -0.0016536712646484375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0016536712646484375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s4) - 0.0016536712646484375*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s5, s3), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2) - 0.0015106201171875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s4) - 0.0013580322265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0013580322265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4) - 0.0013580322265625*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s4) - 0.0013580322265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.0013580322265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) - 0.0013580322265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s3), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.006591796875*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.006591796875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s4, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.006591796875*pow(fast_pow(s4, s2), 3)*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.006591796875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4) + 0.006591796875*pow(fast_pow(s4, s2), 3)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s4) + 0.006591796875*pow(fast_pow(s5, s3), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4) + 0.006591796875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.006591796875*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.006591796875*pow(fast_pow(s5, s4), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.008379936218261719*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.008379936218261719*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.008379936218261719*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.008379936218261719*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s4) + 0.008379936218261719*pow(fast_pow(s4, s2), 3)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) + 0.008379936218261719*pow(fast_pow(s5, s4), 3)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3) + 0.03375244140625*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.03375244140625*pow(fast_pow(s3, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.03375244140625*pow(fast_pow(s5, s3), 4)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4);
			ret += -0.0042972564697265625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.00274658203125*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.001728057861328125*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -2.288818359375e-05*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2);
			ret += 0.0001201629638671875*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.008090972900390625*pow(fast_pow(s5, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.01197052001953125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.01197052001953125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.00199127197265625*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3);
			ret += -0.0028324127197265625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.019924163818359375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.006237030029296875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.005321502685546875*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s4, s3) - 0.0098876953125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.002300262451171875*pow(fast_pow(s5, s1), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.00091552734375*pow(fast_pow(s5, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += -0.02194976806640625*pow(fast_pow(s5, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.009166717529296875*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.00647735595703125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.0032958984375*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) + 0.005950927734375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.014471054077148438*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.100067138671875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 0.003265380859375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.0016326904296875*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.00434112548828125*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.002170562744140625*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += -0.0005664825439453125*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -0.0009212493896484375*pow(fast_pow(s5, s2), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.0005950927734375*pow(fast_pow(s5, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.00070953369140625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.0161590576171875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.031577110290527344*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s2), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -0.008697509765625*pow(fast_pow(s4, s3), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) - 0.00750732421875*pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) - 0.003673553466796875*pow(fast_pow(s4, s1), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.0022945404052734375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.007793426513671875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3) + 0.04707527160644531*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += 0.0010242462158203125*pow(fast_pow(s5, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.0027179718017578125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3) + 0.0027179718017578125*pow(fast_pow(s5, s1), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s4, s3) + 0.006817817687988281*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3);
			ret += -0.038555145263671875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.02483367919921875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.02483367919921875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0161590576171875*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.007358551025390625*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.012668609619140625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.0057392120361328125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0106201171875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.0106201171875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3) - 0.0051784515380859375*pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0084686279296875*pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.0073413848876953125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) - 0.006374359130859375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0016622543334960938*pow(fast_pow(s5, s3), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.00201416015625*pow(fast_pow(s2, s1), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s4) + 0.0026063919067382812*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.23894691467285156*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0041713714599609375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s4) - 0.001739501953125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0001888275146484375*pow(fast_pow(s5, s3), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1) + 0.0007781982421875*pow(fast_pow(s4, s1), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s4) + 0.010528564453125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s4) + 0.010528564453125*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3) + 0.010711669921875*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.0120849609375*pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s4) + 0.012742996215820312*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.020227432250976562*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.03497886657714844*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.141448974609375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s4) + 0.17558670043945312*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.2079448699951172*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.24720382690429688*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.011418342590332031*pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0056018829345703125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0056018829345703125*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.0036678314208984375*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.014233589172363281*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4) - 0.014233589172363281*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2) - 0.013544082641601562*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) - 0.001922607421875*pow(fast_pow(s3, s2), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1) - 0.0016765594482421875*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4) - 0.0016765594482421875*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2) + 0.0004119873046875*pow(fast_pow(s3, s2), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4) + 0.00057220458984375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.000640869140625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.008425712585449219*pow(fast_pow(s2, s0), 3)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.008425712585449219*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.06785202026367188*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s2), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4) + 0.08990478515625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.08990478515625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.116363525390625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4);
			ret += -0.2317485809326172*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.005435943603515625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) - 0.010771751403808594*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3) - 0.0010242462158203125*pow(fast_pow(s5, s4), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3) + 0.002197265625*pow(fast_pow(s4, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.002197265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.002231597900390625*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.0041484832763671875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3) + 0.0041484832763671875*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s5, s3) + 0.004260063171386719*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.004260063171386719*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s5, s4) + 0.005390167236328125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.005390167236328125*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.010065078735351562*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.03485298156738281*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += 0.00876617431640625*pow(fast_pow(s5, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += 0.031325340270996094*pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += 0.029285430908203125*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += 0.009675979614257812*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2);
			ret += -0.001373291015625*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s3);
			ret += -0.0012874603271484375*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3);
			ret += -0.00016307830810546875*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += -0.008708953857421875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4) - 0.0171661376953125*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4) - 0.0020771026611328125*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.00267791748046875*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4) + 0.012296676635742188*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s5, s4);
			ret += 0.07094764709472656*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1) + 0.1801300048828125*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4) + 0.19219493865966797*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4) + 0.19219493865966797*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4) + 0.18407821655273438*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s5, s4);
			ret += 0.015257835388183594*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3)*fast_pow(s5, s3) + 0.015257835388183594*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3)*fast_pow(s5, s3) + 0.015257835388183594*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s2)*fast_pow(s4, s3)*fast_pow(s5, s3) + 0.015257835388183594*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3);
			ret += -1.0237541198730469*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.013423919677734375*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.015712738037109375*pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4) + 0.0200958251953125*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2) + 0.021549224853515625*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.029439926147460938*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.07149124145507812*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4) + 0.09122085571289062*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += -0.0003204345703125*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2) - 0.000514984130859375*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3) + 0.0035762786865234375*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s2)*fast_pow(s4, s3) + 0.014430999755859375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3) + 0.008259773254394531*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s4, s3);
			ret += -0.046749114990234375*pow(fast_pow(s5, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3) + 0.003055572509765625*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s5, s3) + 0.006992340087890625*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s5, s3) + 0.07082176208496094*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s5, s3);
			ret += -0.5030994415283203*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) + 0.0049152374267578125*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s4) + 0.0045146942138671875*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) + 0.00574493408203125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) + 0.00812530517578125*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) + 0.02387237548828125*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s4);
			ret += -0.011000633239746094*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.011000633239746094*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.00048065185546875*pow(fast_pow(s5, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) - 0.0005779266357421875*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s5, s4) - 0.00018596649169921875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.009152412414550781*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3) - 0.00732421875*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3) - 0.002231597900390625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3) + 0.00102996826171875*pow(fast_pow(s4, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3) + 0.0012416839599609375*pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s3);
			ret += -0.02387523651123047*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.00121307373046875*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.00121307373046875*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s4) + 0.020999908447265625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.00437164306640625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s2)*fast_pow(s4, s3) - 0.00437164306640625*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s2)*fast_pow(s4, s3) - 0.00025463104248046875*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s2)*fast_pow(s4, s3) - 0.00025463104248046875*pow(fast_pow(s5, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s4, s3);
			ret += 0.011083602905273438*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s1);
			ret += 0.07876396179199219*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s2);
			ret += -0.36215972900390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s2);
			ret += -0.0010242462158203125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s4);
			ret += 0.01165008544921875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3);
			ret += -0.013029098510742188*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4);
			ret += -0.00217437744140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s3);
			ret += 0.0011844635009765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s3);
			ret += -0.04183387756347656*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s4, s2)*fast_pow(s5, s4);
			ret += -0.005805015563964844*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.0033731460571289062*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.00812530517578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.0014190673828125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s5, s3)*fast_pow(s4, s3);
			ret += -3.4332275390625e-05*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += 0.005021095275878906*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s6, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.00226593017578125*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.00226593017578125*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.013166427612304688*pow(fast_pow(s5, s0), 2)*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.0076904296875*pow(fast_pow(s6, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.0076904296875*pow(fast_pow(s6, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s4) + 0.025806427001953125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s6, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4) + 0.032684326171875*pow(fast_pow(s6, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.019677298409598216*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) - 0.019677298409598216*pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) - 0.019677298409598216*pow(fast_pow(s5, s3), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) - 0.009838649204799108*pow(fast_pow(s6, s5), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4) + 0.003662109375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.003662109375*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.003662109375*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.003662109375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s6, s4), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5) + 0.003662109375*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5) + 0.003662109375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s6, s5), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4) + 0.003662109375*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4) + 0.003741400582449777*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.003741400582449777*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.003741400582449777*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s3)*fast_pow(s6, s5) + 0.0018707002912248885*pow(fast_pow(s6, s4), 2)*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3);
			ret += 0.0041027069091796875*pow(fast_pow(s6, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.0105743408203125*pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.0059967041015625*pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.0128173828125*pow(fast_pow(s6, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.005321502685546875*pow(fast_pow(s6, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4);
			ret += 0.00299835205078125*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.0010585784912109375*pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.00384521484375*pow(fast_pow(s6, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.0040283203125*pow(fast_pow(s6, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s5, s4);
			ret += -0.001201629638671875*pow(fast_pow(s6, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 0.001922607421875*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += -0.00018310546875*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) - 0.00018310546875*pow(fast_pow(s6, s4), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s6, s5) + 0.009206771850585938*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.009206771850585938*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.0003662109375*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s6, s4)*fast_pow(s6, s5) - 0.00018310546875*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4) + 0.0007266998291015625*pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.0172576904296875*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.02947998046875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.2284841537475586*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) - 0.03277015686035156*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.007312774658203125*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.0091552734375*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.00457763671875*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4);
			ret += 0.020364761352539062*pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.21487140655517578*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.001842498779296875*pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.00732421875*pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s6, s5) + 0.003662109375*pow(fast_pow(s6, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s6, s4) + 0.0064945220947265625*pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.0104827880859375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5) - 0.0104827880859375*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.009304046630859375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*fast_pow(s6, s3)*fast_pow(s6, s5) + 0.001201629638671875*pow(fast_pow(s4, s2), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s4, s3)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += 7.43865966796875e-05*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s6, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += 0.007999420166015625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 0.0115814208984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += -0.21591854095458984*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 0.00885772705078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += -0.20796775817871094*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s6, s1)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += -0.06703948974609375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s4, s3)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += -0.05569267272949219*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 0.0002117156982421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s6, s4);
			ret += -0.02661895751953125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s6, s2)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += 0.0007781982421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += 0.00036907196044921875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += -0.0013904571533203125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += -0.0010242462158203125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s6, s1)*fast_pow(s3, s2)*fast_pow(s6, s2)*fast_pow(s5, s4);
			ret += -0.0380401611328125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.019969940185546875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s6, s1)*fast_pow(s3, s2)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += 0.00347900390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s6, s1)*fast_pow(s3, s2)*fast_pow(s6, s3)*fast_pow(s5, s4);
			ret += -0.004428863525390625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s6, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s5, s3)*fast_pow(s5, s4)*fast_pow(s6, s5);
			ret += 0.0009584426879882812*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 0.001201629638671875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s4, s3)*fast_pow(s6, s3)*fast_pow(s6, s5);
			ret += 0.0052642822265625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 0.0007495880126953125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s6, s2)*fast_pow(s4, s3)*fast_pow(s6, s5);
			ret += 0.0010242462158203125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s6, s4);
			ret += 0.002105712890625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s3)*fast_pow(s5, s4)*fast_pow(s6, s5);
			ret += 0.0005121231079101562*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s6, s2)*fast_pow(s5, s4)*fast_pow(s6, s5);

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
			ret += -0.00981903076171875*pow(fast_pow(s7, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += -0.0105743408203125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6) - 0.0105743408203125*pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6) - 0.0105743408203125*pow(fast_pow(s5, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6) - 0.0105743408203125*pow(fast_pow(s7, s5), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s6);
			ret += 0.00885772705078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += 0.01590728759765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += -0.013458251953125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += -0.00897216796875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s0)*fast_pow(s3, s1)*fast_pow(s5, s1)*fast_pow(s3, s2)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s7, s6);
			ret += -0.00400543212890625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s5, s0)*fast_pow(s3, s1)*fast_pow(s6, s1)*fast_pow(s4, s2)*fast_pow(s4, s3)*fast_pow(s7, s5)*fast_pow(s7, s6);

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
			ret += 0.01636505126953125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s7, s5)*fast_pow(s8, s6)*fast_pow(s8, s7);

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


