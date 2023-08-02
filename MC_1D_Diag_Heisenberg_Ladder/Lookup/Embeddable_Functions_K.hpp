#if PCUTORDER == 1

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];

			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += (0.5*pow_s1s0 - 0.5*pow_diag_s1s0)*cos_k(s1-s0);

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

			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += 0.375*n_pow(pow_s1s0, 2) - 0.75*pow_s1s0*pow_diag_s1s0 + 0.375*n_pow(pow_diag_s1s0, 2);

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

			double pow_s2s0 = fast_pow(s2, s0);
			double pow_diag_s2s0 = fast_pow_diag(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += (-0.125*pow_s1s0*pow_s2s0 + 0.125*pow_diag_s1s0*pow_s2s0 + 0.125*pow_s1s0*pow_diag_s2s0 - 0.125*pow_diag_s1s0*pow_diag_s2s0)*cos_k(s2-s1);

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

			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += 0.1875*n_pow(pow_s1s0, 3) - 0.1875*n_pow(pow_s1s0, 2)*pow_diag_s1s0 - 0.1875*pow_s1s0*n_pow(pow_diag_s1s0, 2) + 0.1875*n_pow(pow_diag_s1s0, 3);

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

			double pow_s2s1 = fast_pow(s2, s1);
			double pow_diag_s2s1 = fast_pow_diag(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_diag_s2s0 = fast_pow_diag(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += (-0.125*pow_s1s0*n_pow(pow_s2s0, 2) + 0.125*pow_diag_s1s0*n_pow(pow_s2s0, 2) + 0.25*pow_s1s0*pow_s2s0*pow_diag_s2s0 - 0.25*pow_diag_s1s0*pow_s2s0*pow_diag_s2s0 - 0.125*pow_s1s0*n_pow(pow_diag_s2s0, 2) + 0.125*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2))*cos_k(s1-s0);
			ret += (-0.0625*n_pow(pow_s1s0, 2)*pow_s2s0 + 0.0625*n_pow(pow_diag_s1s0, 2)*pow_s2s0 - 0.0625*pow_s1s0*n_pow(pow_s2s0, 2) + 0.0625*pow_diag_s1s0*n_pow(pow_s2s0, 2) + 0.0625*n_pow(pow_s1s0, 2)*pow_diag_s2s0 - 0.0625*n_pow(pow_diag_s1s0, 2)*pow_diag_s2s0 + 0.0625*pow_s1s0*n_pow(pow_diag_s2s0, 2) - 0.0625*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2))*cos_k(s2-s1);
			ret += -0.3125*pow_s1s0*pow_s2s0*pow_s2s1 + 0.3125*pow_diag_s1s0*pow_s2s0*pow_s2s1 + 0.3125*pow_s1s0*pow_diag_s2s0*pow_s2s1 - 0.3125*pow_diag_s1s0*pow_diag_s2s0*pow_s2s1 + 0.3125*pow_s1s0*pow_s2s0*pow_diag_s2s1 - 0.3125*pow_diag_s1s0*pow_s2s0*pow_diag_s2s1 - 0.3125*pow_s1s0*pow_diag_s2s0*pow_diag_s2s1 + 0.3125*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s2s1;
			ret += (0.0625*pow_s1s0*pow_s2s0*pow_s2s1 + 0.0625*pow_diag_s1s0*pow_s2s0*pow_s2s1 - 0.0625*pow_s1s0*pow_diag_s2s0*pow_s2s1 - 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_s2s1 - 0.0625*pow_s1s0*pow_s2s0*pow_diag_s2s1 - 0.0625*pow_diag_s1s0*pow_s2s0*pow_diag_s2s1 + 0.0625*pow_s1s0*pow_diag_s2s0*pow_diag_s2s1 + 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s2s1)*cos_k(s1-s0);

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

			double pow_s3s1 = fast_pow(s3, s1);
			double pow_diag_s3s1 = fast_pow_diag(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_diag_s2s0 = fast_pow_diag(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += (0.0625*pow_s1s0*pow_s2s0*pow_s3s1 - 0.0625*pow_diag_s1s0*pow_s2s0*pow_s3s1 - 0.0625*pow_s1s0*pow_diag_s2s0*pow_s3s1 + 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s1 - 0.0625*pow_s1s0*pow_s2s0*pow_diag_s3s1 + 0.0625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s1 + 0.0625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s1 - 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s1)*cos_k(s3-s2);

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

			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += 0.0234375*n_pow(pow_s1s0, 4) + 0.28125*n_pow(pow_s1s0, 3)*pow_diag_s1s0 - 0.609375*n_pow(pow_s1s0, 2)*n_pow(pow_diag_s1s0, 2) + 0.28125*pow_s1s0*n_pow(pow_diag_s1s0, 3) + 0.0234375*n_pow(pow_diag_s1s0, 4);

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

			double pow_s2s1 = fast_pow(s2, s1);
			double pow_diag_s2s1 = fast_pow_diag(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_diag_s2s0 = fast_pow_diag(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += -0.0390625*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2) + 0.078125*pow_s1s0*pow_diag_s1s0*n_pow(pow_s2s0, 2) - 0.0390625*n_pow(pow_diag_s1s0, 2)*n_pow(pow_s2s0, 2) + 0.078125*n_pow(pow_s1s0, 2)*pow_s2s0*pow_diag_s2s0 - 0.15625*pow_s1s0*pow_diag_s1s0*pow_s2s0*pow_diag_s2s0 + 0.078125*n_pow(pow_diag_s1s0, 2)*pow_s2s0*pow_diag_s2s0 - 0.0390625*n_pow(pow_s1s0, 2)*n_pow(pow_diag_s2s0, 2) + 0.078125*pow_s1s0*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2) - 0.0390625*n_pow(pow_diag_s1s0, 2)*n_pow(pow_diag_s2s0, 2);
			ret += (-0.03125*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2) + 0.03125*n_pow(pow_diag_s1s0, 2)*n_pow(pow_s2s0, 2) - 0.125*pow_s1s0*n_pow(pow_s2s0, 3) + 0.125*pow_diag_s1s0*n_pow(pow_s2s0, 3) + 0.0625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_diag_s2s0 - 0.0625*n_pow(pow_diag_s1s0, 2)*pow_s2s0*pow_diag_s2s0 + 0.125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s2s0 - 0.125*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s2s0 - 0.03125*n_pow(pow_s1s0, 2)*n_pow(pow_diag_s2s0, 2) + 0.03125*n_pow(pow_diag_s1s0, 2)*n_pow(pow_diag_s2s0, 2) + 0.125*pow_s1s0*pow_s2s0*n_pow(pow_diag_s2s0, 2) - 0.125*pow_diag_s1s0*pow_s2s0*n_pow(pow_diag_s2s0, 2) - 0.125*pow_s1s0*n_pow(pow_diag_s2s0, 3) + 0.125*pow_diag_s1s0*n_pow(pow_diag_s2s0, 3))*cos_k(s1-s0);
			ret += -0.0859375*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2) + 0.046875*pow_s1s0*pow_diag_s1s0*n_pow(pow_s2s0, 2) - 0.0859375*n_pow(pow_diag_s1s0, 2)*n_pow(pow_s2s0, 2) + 0.171875*n_pow(pow_s1s0, 2)*pow_s2s0*pow_diag_s2s0 - 0.09375*pow_s1s0*pow_diag_s1s0*pow_s2s0*pow_diag_s2s0 + 0.171875*n_pow(pow_diag_s1s0, 2)*pow_s2s0*pow_diag_s2s0 - 0.0859375*n_pow(pow_s1s0, 2)*n_pow(pow_diag_s2s0, 2) + 0.046875*pow_s1s0*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2) - 0.0859375*n_pow(pow_diag_s1s0, 2)*n_pow(pow_diag_s2s0, 2);
			ret += (-0.015625*n_pow(pow_s1s0, 3)*pow_s2s0 - 0.078125*n_pow(pow_s1s0, 2)*pow_diag_s1s0*pow_s2s0 + 0.078125*pow_s1s0*n_pow(pow_diag_s1s0, 2)*pow_s2s0 + 0.015625*n_pow(pow_diag_s1s0, 3)*pow_s2s0 - 0.046875*n_pow(pow_s1s0, 2)*n_pow(pow_s2s0, 2) + 0.046875*n_pow(pow_diag_s1s0, 2)*n_pow(pow_s2s0, 2) - 0.015625*pow_s1s0*n_pow(pow_s2s0, 3) + 0.015625*pow_diag_s1s0*n_pow(pow_s2s0, 3) + 0.015625*n_pow(pow_s1s0, 3)*pow_diag_s2s0 + 0.078125*n_pow(pow_s1s0, 2)*pow_diag_s1s0*pow_diag_s2s0 - 0.078125*pow_s1s0*n_pow(pow_diag_s1s0, 2)*pow_diag_s2s0 - 0.015625*n_pow(pow_diag_s1s0, 3)*pow_diag_s2s0 - 0.078125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s2s0 + 0.078125*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s2s0 + 0.046875*n_pow(pow_s1s0, 2)*n_pow(pow_diag_s2s0, 2) - 0.046875*n_pow(pow_diag_s1s0, 2)*n_pow(pow_diag_s2s0, 2) + 0.078125*pow_s1s0*pow_s2s0*n_pow(pow_diag_s2s0, 2) - 0.078125*pow_diag_s1s0*pow_s2s0*n_pow(pow_diag_s2s0, 2) + 0.015625*pow_s1s0*n_pow(pow_diag_s2s0, 3) - 0.015625*pow_diag_s1s0*n_pow(pow_diag_s2s0, 3))*cos_k(s2-s1);
			ret += -0.09375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s2s1 + 0.09375*n_pow(pow_diag_s1s0, 2)*pow_s2s0*pow_s2s1 - 0.09375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.09375*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.09375*n_pow(pow_s1s0, 2)*pow_diag_s2s0*pow_s2s1 - 0.09375*n_pow(pow_diag_s1s0, 2)*pow_diag_s2s0*pow_s2s1 + 0.09375*pow_s1s0*n_pow(pow_diag_s2s0, 2)*pow_s2s1 - 0.09375*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2)*pow_s2s1 - 0.09375*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 2) + 0.15625*pow_diag_s1s0*pow_s2s0*n_pow(pow_s2s1, 2) + 0.15625*pow_s1s0*pow_diag_s2s0*n_pow(pow_s2s1, 2) - 0.09375*pow_diag_s1s0*pow_diag_s2s0*n_pow(pow_s2s1, 2) + 0.09375*n_pow(pow_s1s0, 2)*pow_s2s0*pow_diag_s2s1 - 0.09375*n_pow(pow_diag_s1s0, 2)*pow_s2s0*pow_diag_s2s1 + 0.09375*pow_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s2s1 - 0.09375*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s2s1 - 0.09375*n_pow(pow_s1s0, 2)*pow_diag_s2s0*pow_diag_s2s1 + 0.09375*n_pow(pow_diag_s1s0, 2)*pow_diag_s2s0*pow_diag_s2s1 - 0.09375*pow_s1s0*n_pow(pow_diag_s2s0, 2)*pow_diag_s2s1 + 0.09375*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2)*pow_diag_s2s1 - 0.0625*pow_s1s0*pow_s2s0*pow_s2s1*pow_diag_s2s1 - 0.0625*pow_diag_s1s0*pow_s2s0*pow_s2s1*pow_diag_s2s1 - 0.0625*pow_s1s0*pow_diag_s2s0*pow_s2s1*pow_diag_s2s1 - 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_s2s1*pow_diag_s2s1 + 0.15625*pow_s1s0*pow_s2s0*n_pow(pow_diag_s2s1, 2) - 0.09375*pow_diag_s1s0*pow_s2s0*n_pow(pow_diag_s2s1, 2) - 0.09375*pow_s1s0*pow_diag_s2s0*n_pow(pow_diag_s2s1, 2) + 0.15625*pow_diag_s1s0*pow_diag_s2s0*n_pow(pow_diag_s2s1, 2);
			ret += (-0.0390625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_s2s1 + 0.015625*pow_s1s0*pow_diag_s1s0*pow_s2s0*pow_s2s1 - 0.0390625*n_pow(pow_diag_s1s0, 2)*pow_s2s0*pow_s2s1 + 0.0625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.03125*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_s2s1 + 0.0390625*n_pow(pow_s1s0, 2)*pow_diag_s2s0*pow_s2s1 - 0.015625*pow_s1s0*pow_diag_s1s0*pow_diag_s2s0*pow_s2s1 + 0.0390625*n_pow(pow_diag_s1s0, 2)*pow_diag_s2s0*pow_s2s1 - 0.03125*pow_s1s0*pow_s2s0*pow_diag_s2s0*pow_s2s1 + 0.03125*pow_diag_s1s0*pow_s2s0*pow_diag_s2s0*pow_s2s1 - 0.03125*pow_s1s0*n_pow(pow_diag_s2s0, 2)*pow_s2s1 - 0.0625*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2)*pow_s2s1 + 0.0625*pow_s1s0*pow_s2s0*n_pow(pow_s2s1, 2) + 0.03125*pow_diag_s1s0*pow_s2s0*n_pow(pow_s2s1, 2) - 0.03125*pow_s1s0*pow_diag_s2s0*n_pow(pow_s2s1, 2) - 0.0625*pow_diag_s1s0*pow_diag_s2s0*n_pow(pow_s2s1, 2) + 0.0390625*n_pow(pow_s1s0, 2)*pow_s2s0*pow_diag_s2s1 - 0.015625*pow_s1s0*pow_diag_s1s0*pow_s2s0*pow_diag_s2s1 + 0.0390625*n_pow(pow_diag_s1s0, 2)*pow_s2s0*pow_diag_s2s1 - 0.03125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s2s1 - 0.0625*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s2s1 - 0.0390625*n_pow(pow_s1s0, 2)*pow_diag_s2s0*pow_diag_s2s1 + 0.015625*pow_s1s0*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s2s1 - 0.0390625*n_pow(pow_diag_s1s0, 2)*pow_diag_s2s0*pow_diag_s2s1 - 0.03125*pow_s1s0*pow_s2s0*pow_diag_s2s0*pow_diag_s2s1 + 0.03125*pow_diag_s1s0*pow_s2s0*pow_diag_s2s0*pow_diag_s2s1 + 0.0625*pow_s1s0*n_pow(pow_diag_s2s0, 2)*pow_diag_s2s1 + 0.03125*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2)*pow_diag_s2s1 - 0.03125*pow_s1s0*pow_s2s0*pow_s2s1*pow_diag_s2s1 + 0.03125*pow_diag_s1s0*pow_s2s0*pow_s2s1*pow_diag_s2s1 - 0.03125*pow_s1s0*pow_diag_s2s0*pow_s2s1*pow_diag_s2s1 + 0.03125*pow_diag_s1s0*pow_diag_s2s0*pow_s2s1*pow_diag_s2s1 - 0.03125*pow_s1s0*pow_s2s0*n_pow(pow_diag_s2s1, 2) - 0.0625*pow_diag_s1s0*pow_s2s0*n_pow(pow_diag_s2s1, 2) + 0.0625*pow_s1s0*pow_diag_s2s0*n_pow(pow_diag_s2s1, 2) + 0.03125*pow_diag_s1s0*pow_diag_s2s0*n_pow(pow_diag_s2s1, 2))*cos_k(s1-s0);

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

			double pow_s3s2 = fast_pow(s3, s2);
			double pow_diag_s3s2 = fast_pow_diag(s3, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_diag_s3s1 = fast_pow_diag(s3, s1);
			double pow_s3s0 = fast_pow(s3, s0);
			double pow_diag_s3s0 = fast_pow_diag(s3, s0);
			double pow_s2s1 = fast_pow(s2, s1);
			double pow_diag_s2s1 = fast_pow_diag(s2, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_diag_s2s0 = fast_pow_diag(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += (0.0078125*pow_s1s0*pow_s2s0*n_pow(pow_s3s0, 2) - 0.0078125*pow_diag_s1s0*pow_s2s0*n_pow(pow_s3s0, 2) - 0.0078125*pow_s1s0*pow_diag_s2s0*n_pow(pow_s3s0, 2) + 0.0078125*pow_diag_s1s0*pow_diag_s2s0*n_pow(pow_s3s0, 2) - 0.015625*pow_s1s0*pow_s2s0*pow_s3s0*pow_diag_s3s0 + 0.015625*pow_diag_s1s0*pow_s2s0*pow_s3s0*pow_diag_s3s0 + 0.015625*pow_s1s0*pow_diag_s2s0*pow_s3s0*pow_diag_s3s0 - 0.015625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s0*pow_diag_s3s0 + 0.0078125*pow_s1s0*pow_s2s0*n_pow(pow_diag_s3s0, 2) - 0.0078125*pow_diag_s1s0*pow_s2s0*n_pow(pow_diag_s3s0, 2) - 0.0078125*pow_s1s0*pow_diag_s2s0*n_pow(pow_diag_s3s0, 2) + 0.0078125*pow_diag_s1s0*pow_diag_s2s0*n_pow(pow_diag_s3s0, 2))*cos_k(s2-s1);
			ret += (0.0625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1 - 0.0625*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1 - 0.125*pow_s1s0*pow_s2s0*pow_diag_s2s0*pow_s3s1 + 0.125*pow_diag_s1s0*pow_s2s0*pow_diag_s2s0*pow_s3s1 + 0.0625*pow_s1s0*n_pow(pow_diag_s2s0, 2)*pow_s3s1 - 0.0625*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2)*pow_s3s1 - 0.0625*pow_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s3s1 + 0.0625*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s3s1 + 0.125*pow_s1s0*pow_s2s0*pow_diag_s2s0*pow_diag_s3s1 - 0.125*pow_diag_s1s0*pow_s2s0*pow_diag_s2s0*pow_diag_s3s1 - 0.0625*pow_s1s0*n_pow(pow_diag_s2s0, 2)*pow_diag_s3s1 + 0.0625*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2)*pow_diag_s3s1)*cos_k(s3-s0);
			ret += (0.03125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1 - 0.03125*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_s3s1 - 0.03125*pow_s1s0*n_pow(pow_diag_s2s0, 2)*pow_s3s1 + 0.03125*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2)*pow_s3s1 + 0.03125*pow_s1s0*pow_s2s0*n_pow(pow_s3s1, 2) - 0.03125*pow_diag_s1s0*pow_s2s0*n_pow(pow_s3s1, 2) - 0.03125*pow_s1s0*pow_diag_s2s0*n_pow(pow_s3s1, 2) + 0.03125*pow_diag_s1s0*pow_diag_s2s0*n_pow(pow_s3s1, 2) - 0.03125*pow_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s3s1 + 0.03125*pow_diag_s1s0*n_pow(pow_s2s0, 2)*pow_diag_s3s1 + 0.03125*pow_s1s0*n_pow(pow_diag_s2s0, 2)*pow_diag_s3s1 - 0.03125*pow_diag_s1s0*n_pow(pow_diag_s2s0, 2)*pow_diag_s3s1 - 0.03125*pow_s1s0*pow_s2s0*n_pow(pow_diag_s3s1, 2) + 0.03125*pow_diag_s1s0*pow_s2s0*n_pow(pow_diag_s3s1, 2) + 0.03125*pow_s1s0*pow_diag_s2s0*n_pow(pow_diag_s3s1, 2) - 0.03125*pow_diag_s1s0*pow_diag_s2s0*n_pow(pow_diag_s3s1, 2))*cos_k(s3-s2);
			ret += (0.140625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1 - 0.140625*pow_diag_s1s0*pow_s2s0*pow_s3s0*pow_s2s1 - 0.140625*pow_s1s0*pow_diag_s2s0*pow_s3s0*pow_s2s1 + 0.140625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s0*pow_s2s1 - 0.140625*pow_s1s0*pow_s2s0*pow_diag_s3s0*pow_s2s1 + 0.140625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s0*pow_s2s1 + 0.140625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s0*pow_s2s1 - 0.140625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s0*pow_s2s1 - 0.140625*pow_s1s0*pow_s2s0*pow_s3s0*pow_diag_s2s1 + 0.140625*pow_diag_s1s0*pow_s2s0*pow_s3s0*pow_diag_s2s1 + 0.140625*pow_s1s0*pow_diag_s2s0*pow_s3s0*pow_diag_s2s1 - 0.140625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s0*pow_diag_s2s1 + 0.140625*pow_s1s0*pow_s2s0*pow_diag_s3s0*pow_diag_s2s1 - 0.140625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s0*pow_diag_s2s1 - 0.140625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s0*pow_diag_s2s1 + 0.140625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s0*pow_diag_s2s1)*cos_k(s3-s0);
			ret += (0.0625*pow_s1s0*pow_s2s0*pow_s3s0*pow_s2s1 + 0.0625*pow_diag_s1s0*pow_s2s0*pow_s3s0*pow_s2s1 - 0.0625*pow_s1s0*pow_diag_s2s0*pow_s3s0*pow_s2s1 - 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s0*pow_s2s1 - 0.0625*pow_s1s0*pow_s2s0*pow_diag_s3s0*pow_s2s1 - 0.0625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s0*pow_s2s1 + 0.0625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s0*pow_s2s1 + 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s0*pow_s2s1 - 0.0625*pow_s1s0*pow_s2s0*pow_s3s0*pow_diag_s2s1 - 0.0625*pow_diag_s1s0*pow_s2s0*pow_s3s0*pow_diag_s2s1 + 0.0625*pow_s1s0*pow_diag_s2s0*pow_s3s0*pow_diag_s2s1 + 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s0*pow_diag_s2s1 + 0.0625*pow_s1s0*pow_s2s0*pow_diag_s3s0*pow_diag_s2s1 + 0.0625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s0*pow_diag_s2s1 - 0.0625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s0*pow_diag_s2s1 - 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s0*pow_diag_s2s1)*cos_k(s3-s1);
			ret += 0.2734375*pow_s1s0*pow_s2s0*pow_s3s1*pow_s3s2 - 0.2734375*pow_diag_s1s0*pow_s2s0*pow_s3s1*pow_s3s2 - 0.2734375*pow_s1s0*pow_diag_s2s0*pow_s3s1*pow_s3s2 + 0.2734375*pow_diag_s1s0*pow_diag_s2s0*pow_s3s1*pow_s3s2 - 0.2734375*pow_s1s0*pow_s2s0*pow_diag_s3s1*pow_s3s2 + 0.2734375*pow_diag_s1s0*pow_s2s0*pow_diag_s3s1*pow_s3s2 + 0.2734375*pow_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_s3s2 - 0.2734375*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_s3s2 - 0.2734375*pow_s1s0*pow_s2s0*pow_s3s1*pow_diag_s3s2 + 0.2734375*pow_diag_s1s0*pow_s2s0*pow_s3s1*pow_diag_s3s2 + 0.2734375*pow_s1s0*pow_diag_s2s0*pow_s3s1*pow_diag_s3s2 - 0.2734375*pow_diag_s1s0*pow_diag_s2s0*pow_s3s1*pow_diag_s3s2 + 0.2734375*pow_s1s0*pow_s2s0*pow_diag_s3s1*pow_diag_s3s2 - 0.2734375*pow_diag_s1s0*pow_s2s0*pow_diag_s3s1*pow_diag_s3s2 - 0.2734375*pow_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_diag_s3s2 + 0.2734375*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_diag_s3s2;
			ret += (-0.0625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s3s2 - 0.0625*pow_diag_s1s0*pow_s2s0*pow_s3s1*pow_s3s2 + 0.0625*pow_s1s0*pow_diag_s2s0*pow_s3s1*pow_s3s2 + 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s1*pow_s3s2 + 0.0625*pow_s1s0*pow_s2s0*pow_diag_s3s1*pow_s3s2 + 0.0625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s1*pow_s3s2 - 0.0625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_s3s2 - 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_s3s2 + 0.0625*pow_s1s0*pow_s2s0*pow_s3s1*pow_diag_s3s2 + 0.0625*pow_diag_s1s0*pow_s2s0*pow_s3s1*pow_diag_s3s2 - 0.0625*pow_s1s0*pow_diag_s2s0*pow_s3s1*pow_diag_s3s2 - 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s1*pow_diag_s3s2 - 0.0625*pow_s1s0*pow_s2s0*pow_diag_s3s1*pow_diag_s3s2 - 0.0625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s1*pow_diag_s3s2 + 0.0625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_diag_s3s2 + 0.0625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_diag_s3s2)*cos_k(s1-s0);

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

			double pow_s4s2 = fast_pow(s4, s2);
			double pow_diag_s4s2 = fast_pow_diag(s4, s2);
			double pow_s3s1 = fast_pow(s3, s1);
			double pow_diag_s3s1 = fast_pow_diag(s3, s1);
			double pow_s2s0 = fast_pow(s2, s0);
			double pow_diag_s2s0 = fast_pow_diag(s2, s0);
			double pow_s1s0 = fast_pow(s1, s0);
			double pow_diag_s1s0 = fast_pow_diag(s1, s0);

			ret += (-0.0390625*pow_s1s0*pow_s2s0*pow_s3s1*pow_s4s2 + 0.0390625*pow_diag_s1s0*pow_s2s0*pow_s3s1*pow_s4s2 + 0.0390625*pow_s1s0*pow_diag_s2s0*pow_s3s1*pow_s4s2 - 0.0390625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s1*pow_s4s2 + 0.0390625*pow_s1s0*pow_s2s0*pow_diag_s3s1*pow_s4s2 - 0.0390625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s1*pow_s4s2 - 0.0390625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_s4s2 + 0.0390625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_s4s2 + 0.0390625*pow_s1s0*pow_s2s0*pow_s3s1*pow_diag_s4s2 - 0.0390625*pow_diag_s1s0*pow_s2s0*pow_s3s1*pow_diag_s4s2 - 0.0390625*pow_s1s0*pow_diag_s2s0*pow_s3s1*pow_diag_s4s2 + 0.0390625*pow_diag_s1s0*pow_diag_s2s0*pow_s3s1*pow_diag_s4s2 - 0.0390625*pow_s1s0*pow_s2s0*pow_diag_s3s1*pow_diag_s4s2 + 0.0390625*pow_diag_s1s0*pow_s2s0*pow_diag_s3s1*pow_diag_s4s2 + 0.0390625*pow_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_diag_s4s2 - 0.0390625*pow_diag_s1s0*pow_diag_s2s0*pow_diag_s3s1*pow_diag_s4s2)*cos_k(s4-s3);

			return ret;
		}
	#endif

#endif


