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
			ret += -0.1875*n_pow(fast_pow(s1, s0), 2);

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
			ret += -0.09375*n_pow(fast_pow(s1, s0), 3);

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
			ret += -0.01171875*n_pow(fast_pow(s1, s0), 4);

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
			ret += 0.0234375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2);
			ret += 0.0625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.03125*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);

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
			ret += 0.029296875*n_pow(fast_pow(s1, s0), 5);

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
			ret += 0.05859375*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2);
			ret += -0.05859375*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.029296875*n_pow(fast_pow(s2, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0);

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
			ret += -0.029296875*n_pow(fast_pow(s3, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += -0.03515625*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.03515625*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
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
			ret += 0.02783203125*n_pow(fast_pow(s1, s0), 6);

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
			ret += 0.0263671875*n_pow(fast_pow(s1, s0), 4)*n_pow(fast_pow(s2, s0), 2) + 0.029296875*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 3);
			ret += -0.09375*n_pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.046875*n_pow(fast_pow(s2, s1), 4)*fast_pow(s1, s0)*fast_pow(s2, s0) - 0.03515625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) - 0.03515625*n_pow(fast_pow(s1, s0), 3)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s2, s0) - 0.03515625*n_pow(fast_pow(s2, s1), 3)*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0) + 0.0439453125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s2, s1), 2);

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
			ret += -0.00439453125*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s0), 2);
			ret += -0.005859375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2);
			ret += -0.046875*n_pow(fast_pow(s3, s0), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.05859375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s3, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.0087890625*n_pow(fast_pow(s3, s0), 2)*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0);
			ret += -0.01318359375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s3, s2) - 0.009521484375*n_pow(fast_pow(s1, s0), 2)*n_pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.009521484375*n_pow(fast_pow(s2, s0), 2)*n_pow(fast_pow(s3, s2), 2)*fast_pow(s1, s0)*fast_pow(s3, s1) + 0.04248046875*n_pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.04248046875*n_pow(fast_pow(s3, s1), 3)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s2);
			ret += 0.02490234375*n_pow(fast_pow(s2, s0), 2)*fast_pow(s1, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 0.02490234375*n_pow(fast_pow(s2, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s3, s1) + 0.161865234375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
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
			ret += 0.0205078125*n_pow(fast_pow(s4, s0), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 0.0234375*n_pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.0234375*n_pow(fast_pow(s3, s1), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s4, s2)*fast_pow(s4, s3) + 0.01171875*n_pow(fast_pow(s4, s3), 2)*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2);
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


