#if PCUTORDER == 1

	#if NSITES == 2
		double f ( const State &state ) 
		{
			double ret = 0;
			coord_t s0 = state[0];
			coord_t s1 = state[1];
			ret += (-1.*fast_pow(s1, s0))*cos_k(s1-s0);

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
			ret += 0.25*pow(fast_pow(s1, s0), 2);
			ret += 0.25*pow(fast_pow(s1, s0), 2);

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
			ret += (0.25*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2))*cos_k(s1-s0);
			ret += (0.25*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0))*cos_k(s2-s0);
			ret += 0.3333333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.3333333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);
			ret += 0.3333333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s2, s1);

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
			ret += -0.0625*pow(fast_pow(s1, s0), 4);
			ret += -0.0625*pow(fast_pow(s1, s0), 4);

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
			ret += 0.125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);
			ret += (0.0625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0) + 0.0625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3))*cos_k(s2-s1);
			ret += 0.125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2);
			ret += (-0.08333333333333333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += (-0.08333333333333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1))*cos_k(s2-s0);
			ret += (-0.08333333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 2))*cos_k(s2-s1);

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
			ret += (-0.08333333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2))*cos_k(s2-s1);
			ret += (-0.08333333333333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0))*cos_k(s3-s1);
			ret += (-0.08333333333333333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0))*cos_k(s3-s2);
			ret += (0.1875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += (0.1875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2))*cos_k(s2-s1);
			ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += 0.46875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 0.46875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 0.46875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);
			ret += 0.46875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2);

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
			ret += (-0.03125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2) - 0.125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4))*cos_k(s1-s0);
			ret += (-0.125*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0) - 0.03125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 3))*cos_k(s2-s0);
			ret += -0.11458333333333333*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.11458333333333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.1875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3);
			ret += (-0.10416666666666667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2))*cos_k(s1-s0);
			ret += (-0.10416666666666667*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 2))*cos_k(s2-s0);
			ret += -0.11458333333333333*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.1875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.11458333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3);
			ret += (-0.10416666666666667*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1))*cos_k(s2-s1);
			ret += -0.1875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.11458333333333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) - 0.11458333333333333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3);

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
			ret += (0.22916666666666666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2))*cos_k(s1-s0);
			ret += (0.22916666666666666*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2))*cos_k(s2-s0);
			ret += (0.22916666666666666*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0))*cos_k(s3-s0);
			ret += (0.28125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2))*cos_k(s2-s0);
			ret += (0.28125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1))*cos_k(s3-s1);
			ret += (0.0625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1) + 0.125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3))*cos_k(s3-s2);
			ret += 0.0625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);
			ret += 0.84375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);
			ret += (0.375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += 0.84375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);
			ret += (0.375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1))*cos_k(s3-s2);
			ret += 0.5*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1);
			ret += (-0.140625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s1-s0);
			ret += (-0.140625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s2-s0);
			ret += (-0.140625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2))*cos_k(s3-s1);
			ret += (-0.140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 2))*cos_k(s3-s2);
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
			ret += (-0.28125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += (-0.28125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (0.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (0.15625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2))*cos_k(s3-s2);
			ret += (-0.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (1.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (2.625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += 0.7*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.7*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.7*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.7*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);
			ret += 0.7*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3);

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
			ret += 0.03125*pow(fast_pow(s1, s0), 6);
			ret += 0.03125*pow(fast_pow(s1, s0), 6);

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
			ret += -0.01953125*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2) - 0.01953125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4);
			ret += -0.095703125*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2) - 0.072265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4);
			ret += (-0.009765625*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0) - 0.00390625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3) - 0.009765625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5))*cos_k(s2-s1);
			ret += -0.072265625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2) - 0.095703125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4);
			ret += -0.2916666666666667*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2);
			ret += (0.048177083333333336*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s2, s1) + 0.177734375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.177734375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3))*cos_k(s1-s0);
			ret += (0.177734375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.048177083333333336*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*fast_pow(s2, s1) + 0.177734375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 3))*cos_k(s2-s0);
			ret += -0.2916666666666667*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2);
			ret += (0.177734375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 2) + 0.177734375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 2) + 0.048177083333333336*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 4))*cos_k(s2-s1);
			ret += -0.2916666666666667*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2);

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
			ret += -0.3515625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2);
			ret += -0.0078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2);
			ret += (-0.008463541666666666*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2) - 0.008463541666666666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2) + 0.07682291666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4))*cos_k(s2-s1);
			ret += (-0.008463541666666666*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0) + 0.07682291666666667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*fast_pow(s3, s0) - 0.008463541666666666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 3))*cos_k(s3-s1);
			ret += -0.0078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2);
			ret += (0.07682291666666667*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0) - 0.008463541666666666*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0) - 0.008463541666666666*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 3))*cos_k(s3-s2);
			ret += -0.0078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2);
			ret += 0.029296875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += (0.00390625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) - 0.134765625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*fast_pow(s3, s1) - 0.04296875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 3))*cos_k(s3-s0);
			ret += 0.029296875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += (0.00390625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2) - 0.04296875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2) - 0.134765625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 4))*cos_k(s2-s1);
			ret += 0.189453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += 0.189453125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2);
			ret += (-0.908203125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1))*cos_k(s1-s0);
			ret += (-0.908203125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1))*cos_k(s2-s0);
			ret += (-0.5078125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.5078125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.2109375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 3)*fast_pow(s2, s1) - 0.6640625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 3))*cos_k(s3-s0);
			ret += (-0.4375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2))*cos_k(s2-s1);
			ret += (0.275390625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2))*cos_k(s3-s1);
			ret += (0.275390625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2))*cos_k(s3-s2);
			ret += -0.1357421875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1357421875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1923828125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) - 0.1923828125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3);
			ret += (-0.1572265625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) - 0.1572265625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 2))*cos_k(s3-s0);
			ret += -0.1357421875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1923828125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1357421875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) - 0.1923828125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3);
			ret += (-0.1572265625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1572265625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2))*cos_k(s2-s1);
			ret += -0.1923828125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1357421875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1923828125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) - 0.1357421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3);
			ret += -0.1923828125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1923828125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) - 0.1357421875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) - 0.1357421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3);
			ret += -0.5234375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-0.62109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += (-0.62109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2))*cos_k(s3-s0);
			ret += -0.5234375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += (-0.62109375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s2-s1);
			ret += (-0.62109375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s3-s1);
			ret += -1.0078125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);
			ret += -1.0078125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1);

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
			ret += (-0.03515625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2))*cos_k(s2-s1);
			ret += (-0.03515625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2))*cos_k(s3-s1);
			ret += (-0.03515625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0))*cos_k(s4-s1);
			ret += (-0.03515625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2))*cos_k(s3-s2);
			ret += (-0.03515625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0))*cos_k(s4-s2);
			ret += (-0.03515625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0))*cos_k(s4-s3);
			ret += (0.79296875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += (-0.025390625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2))*cos_k(s2-s1);
			ret += (-0.025390625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 2))*cos_k(s3-s1);
			ret += (-0.49609375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 2))*cos_k(s3-s2);
			ret += (0.34375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2))*cos_k(s3-s0);
			ret += (0.34375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (-0.00390625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2))*cos_k(s2-s1);
			ret += (0.10546875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.10546875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2) + 0.208984375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2) + 0.208984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3))*cos_k(s4-s3);
			ret += (1.818359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1))*cos_k(s3-s0);
			ret += (1.818359375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s0);
			ret += (1.46484375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2))*cos_k(s3-s0);
			ret += (1.46484375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s1);
			ret += (-0.265625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += (0.02734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2))*cos_k(s3-s0);
			ret += (0.564453125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (0.564453125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s2);
			ret += (1.28125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += 0.35546875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 1.8515625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (0.552734375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s1);
			ret += 1.8515625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (0.552734375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s3-s2);
			ret += 0.828125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += 1.86328125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2);
			ret += (-0.21328125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-0.21328125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += (-0.21328125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s3-s1);
			ret += (-0.21328125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2)*fast_pow(s4, s3))*cos_k(s4-s2);
			ret += (-0.21328125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 2))*cos_k(s4-s3);
			ret += (2.578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s1);
			ret += 0.03125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 0.9765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 0.9765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 0.9765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
			ret += 0.9765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3);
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
			ret += (-0.38671875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2))*cos_k(s5-s4);
			ret += (-0.3984375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (-0.3984375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (0.123046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (0.123046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s5, s3), 2))*cos_k(s4-s3);
			ret += (-1.34375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (1.34375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-1.421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s3);
			ret += (3.109375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (5.25*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s0);
			ret += 1.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 1.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 1.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 1.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 1.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 1.09375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4);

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
			ret += (-0.001708984375*pow(fast_pow(s1, s0), 5)*pow(fast_pow(s2, s0), 2) - 0.0234375*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 4) + 0.075927734375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 6))*cos_k(s1-s0);
			ret += (0.075927734375*pow(fast_pow(s1, s0), 6)*fast_pow(s2, s0) - 0.0234375*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 3) - 0.001708984375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 5))*cos_k(s2-s0);
			ret += 0.07234700520833333*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.2726236979166667*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.07234700520833333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s2, s1) - 0.15535481770833334*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3) - 0.15535481770833334*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3) + 0.14697265625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 5);
			ret += (-0.2569986979166667*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 2) + 0.038655598958333336*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s2, s1), 2) + 0.038655598958333336*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 4))*cos_k(s1-s0);
			ret += (0.038655598958333336*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 2) - 0.2569986979166667*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 2) + 0.038655598958333336*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 4))*cos_k(s2-s0);
			ret += 0.07234700520833333*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.15535481770833334*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.14697265625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s2, s1) - 0.2726236979166667*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3) - 0.15535481770833334*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3) + 0.07234700520833333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 5);
			ret += (0.038655598958333336*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*fast_pow(s2, s1) + 0.038655598958333336*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4)*fast_pow(s2, s1) - 0.2569986979166667*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s2, s1), 3))*cos_k(s2-s1);
			ret += 0.14697265625*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s2, s1) - 0.15535481770833334*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s2, s1) + 0.07234700520833333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s2, s1) - 0.15535481770833334*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 3) - 0.2726236979166667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s2, s1), 3) + 0.07234700520833333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s2, s1), 5);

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
			ret += (0.16455078125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2) - 0.172119140625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s0), 2) - 0.172119140625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 4))*cos_k(s1-s0);
			ret += (-0.172119140625*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2) + 0.16455078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2) - 0.172119140625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4))*cos_k(s2-s0);
			ret += (-0.172119140625*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0) - 0.172119140625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4)*fast_pow(s3, s0) + 0.16455078125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 3))*cos_k(s3-s0);
			ret += (-0.01171875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2) - 0.009521484375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*pow(fast_pow(s3, s1), 2) - 0.009521484375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 4))*cos_k(s1-s0);
			ret += (-0.251953125*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2) - 0.01123046875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2) - 0.178466796875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 4))*cos_k(s2-s0);
			ret += (-0.251953125*pow(fast_pow(s1, s0), 4)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1) - 0.178466796875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 4)*fast_pow(s3, s1) - 0.01123046875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 3))*cos_k(s3-s1);
			ret += (0.00341796875*pow(fast_pow(s1, s0), 5)*fast_pow(s2, s0)*fast_pow(s3, s1) + 0.029296875*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1) - 0.03955078125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 5)*fast_pow(s3, s1) + 0.029296875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3) - 0.0537109375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 3) - 0.03955078125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 5))*cos_k(s3-s2);
			ret += -0.360107421875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.360107421875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.03662109375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1) - 0.064453125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3);
			ret += (-0.705078125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2))*cos_k(s1-s0);
			ret += (-0.705078125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2))*cos_k(s2-s0);
			ret += (-3.64990234375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2))*cos_k(s3-s0);
			ret += -0.47314453125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 1.022216796875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.584716796875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1) - 0.07373046875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3);
			ret += (-0.23681640625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1))*cos_k(s2-s1);
			ret += (-0.42578125*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.087890625*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.31103515625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 3)*fast_pow(s2, s1) - 0.16259765625*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 3))*cos_k(s3-s1);
			ret += -1.022216796875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.47314453125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.584716796875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1) - 0.07373046875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3);
			ret += (0.087890625*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1) - 0.42578125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*fast_pow(s3, s0)*fast_pow(s2, s1) + 0.31103515625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 3)*fast_pow(s2, s1) - 0.16259765625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 3))*cos_k(s3-s2);
			ret += -0.39453125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.39453125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1) - 0.4189453125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s2, s1) - 0.0380859375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 3);
			ret += (0.0892333984375*pow(fast_pow(s1, s0), 4)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.18017578125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.18017578125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) - 0.234375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2) + 0.005615234375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3))*cos_k(s1-s0);
			ret += (0.18017578125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.0892333984375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*fast_pow(s3, s1)*fast_pow(s3, s2) + 0.005615234375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 3)*fast_pow(s3, s2) - 0.234375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 2) + 0.18017578125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 3))*cos_k(s2-s0);
			ret += (0.18017578125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.005615234375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.0892333984375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 4)*fast_pow(s3, s2) - 0.234375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 2) + 0.18017578125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s3, s2), 3))*cos_k(s3-s1);
			ret += (-0.234375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2) + 0.005615234375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 2) + 0.18017578125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 2) + 0.18017578125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s3, s2), 2) + 0.0892333984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 4))*cos_k(s3-s2);
			ret += -1.4937744140625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1) - 1.4937744140625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2);
			ret += (0.1015625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 1.05078125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1) + 1.05078125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 3)*fast_pow(s2, s1)*fast_pow(s3, s1) + 1.05078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 3)*fast_pow(s3, s1) + 1.05078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 3))*cos_k(s1-s0);
			ret += (1.0810546875*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s2-s0);
			ret += (1.0810546875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s3-s0);
			ret += -1.4937744140625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1) - 1.4937744140625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2);
			ret += (1.0810546875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1))*cos_k(s2-s1);
			ret += (1.0810546875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2))*cos_k(s3-s1);
			ret += -1.1875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1) - 3.699951171875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2);
			ret += (-0.71875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1) - 0.71875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2))*cos_k(s3-s2);
			ret += -3.699951171875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1) - 1.1875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2);
			ret += (-0.07291666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*pow(fast_pow(s3, s2), 2))*cos_k(s1-s0);
			ret += (-0.07291666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2)*fast_pow(s3, s2))*cos_k(s2-s0);
			ret += (-0.07291666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s3-s0);
			ret += (-0.07291666666666667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s2-s1);
			ret += (-0.07291666666666667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s3-s1);
			ret += (-0.07291666666666667*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s3, s2))*cos_k(s3-s2);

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
			ret += (0.193359375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2))*cos_k(s1-s0);
			ret += (0.193359375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2))*cos_k(s2-s0);
			ret += (0.193359375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2))*cos_k(s3-s0);
			ret += (0.193359375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0))*cos_k(s4-s0);
			ret += (0.13704427083333334*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2))*cos_k(s1-s0);
			ret += (1.6709798177083333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2))*cos_k(s2-s0);
			ret += (1.6709798177083333*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 2))*cos_k(s3-s0);
			ret += (0.16162109375*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1))*cos_k(s4-s1);
			ret += (0.102783203125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1) - 0.052490234375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1) + 0.227783203125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 4)*fast_pow(s4, s1) + 0.10506184895833333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 3))*cos_k(s4-s2);
			ret += (0.102783203125*pow(fast_pow(s1, s0), 3)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1) + 0.227783203125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 4)*fast_pow(s3, s0)*fast_pow(s4, s1) - 0.052490234375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 3)*fast_pow(s4, s1) + 0.10506184895833333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 3))*cos_k(s4-s3);
			ret += (0.03466796875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2))*cos_k(s1-s0);
			ret += (0.03466796875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 2))*cos_k(s2-s0);
			ret += (0.52783203125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2))*cos_k(s3-s1);
			ret += (0.0634765625*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2) - 0.0615234375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2) - 0.15087890625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 4)*fast_pow(s4, s2) - 0.030029296875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*pow(fast_pow(s4, s2), 3))*cos_k(s4-s1);
			ret += (-0.0615234375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2) + 0.0634765625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2) - 0.030029296875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*pow(fast_pow(s4, s2), 2) - 0.15087890625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 4))*cos_k(s3-s2);
			ret += (0.52783203125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += -2.9208984375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1);
			ret += 0.338623046875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1);
			ret += (0.0079345703125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1))*cos_k(s3-s1);
			ret += (0.0079345703125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s1);
			ret += 0.338623046875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1);
			ret += (0.0079345703125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1))*cos_k(s3-s2);
			ret += (0.0079345703125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0)*fast_pow(s2, s1))*cos_k(s4-s2);
			ret += -0.167236328125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1);
			ret += (0.73046875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) + 0.73046875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.228271484375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 3)*fast_pow(s4, s0)*fast_pow(s2, s1) - 0.228271484375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 3)*fast_pow(s2, s1) + 0.0869140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*pow(fast_pow(s2, s1), 3))*cos_k(s4-s3);
			ret += -0.167236328125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1);
			ret += 0.4356282552083333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2);
			ret += (1.5899251302083333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s1))*cos_k(s4-s0);
			ret += 0.4356282552083333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2);
			ret += (1.5899251302083333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2))*cos_k(s3-s1);
			ret += 1.4044596354166667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2);
			ret += (0.21280924479166666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2))*cos_k(s3-s2);
			ret += (0.21280924479166666*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s2, s1), 2)*fast_pow(s4, s1))*cos_k(s4-s2);
			ret += 0.4246419270833333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2);
			ret += (0.47509765625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s4, s1))*cos_k(s4-s3);
			ret += 0.4246419270833333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2);
			ret += 0.036946614583333336*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2);
			ret += (-0.505126953125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.505126953125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.050455729166666664*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 3)*fast_pow(s2, s1)*fast_pow(s4, s3) - 0.76123046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 3)*fast_pow(s4, s3) - 0.3580729166666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 3))*cos_k(s4-s0);
			ret += 1.62158203125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2);
			ret += (-0.17399088541666666*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2))*cos_k(s3-s1);
			ret += (0.74755859375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += 1.62158203125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2);
			ret += (-0.17399088541666666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2))*cos_k(s3-s2);
			ret += (0.74755859375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s4, s3))*cos_k(s4-s2);
			ret += 0.16878255208333334*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2);
			ret += 0.9261067708333334*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2);
			ret += (-2.3321126302083335*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s1-s0);
			ret += (-2.3321126302083335*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2))*cos_k(s2-s0);
			ret += (-0.3441569010416667*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.3441569010416667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.51318359375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 3)*fast_pow(s4, s1)*fast_pow(s4, s2) - 0.983154296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 3)*fast_pow(s4, s2) - 0.983154296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*pow(fast_pow(s4, s2), 3))*cos_k(s3-s0);
			ret += (-0.7022298177083334*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (-0.7022298177083334*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*pow(fast_pow(s4, s2), 2))*cos_k(s4-s2);
			ret += (1.0645345052083333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 2)*fast_pow(s4, s2) + 1.0645345052083333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*pow(fast_pow(s4, s2), 2))*cos_k(s4-s3);
			ret += -0.182568359375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.182568359375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.225732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.225732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3) - 0.2333984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3);
			ret += (-0.2392578125*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (-0.2392578125*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += -0.182568359375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.225732421875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.182568359375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.2333984375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3) - 0.225732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3);
			ret += (-0.2392578125*pow(fast_pow(s1, s0), 2)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (-0.2392578125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 2))*cos_k(s4-s1);
			ret += -0.225732421875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.182568359375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.2333984375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.182568359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3) - 0.225732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3);
			ret += (-0.2392578125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s4, s3), 2))*cos_k(s3-s2);
			ret += -0.225732421875*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.2333984375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.182568359375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.225732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3) - 0.182568359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3);
			ret += -0.2333984375*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.225732421875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.225732421875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s4, s3) - 0.182568359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s4, s3) - 0.182568359375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 3);
			ret += (-8.321614583333334*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s1-s0);
			ret += (1.2350260416666667*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1))*cos_k(s4-s0);
			ret += (0.67529296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1))*cos_k(s4-s2);
			ret += (0.67529296875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*pow(fast_pow(s3, s1), 2))*cos_k(s4-s3);
			ret += (-3.9140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2))*cos_k(s1-s0);
			ret += (0.6781412760416666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s0);
			ret += (0.6781412760416666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s1);
			ret += (-1.80419921875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s2))*cos_k(s4-s2);
			ret += (-1.1734212239583333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-1.1734212239583333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += (-1.1734212239583333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s3-s0);
			ret += (-1.1734212239583333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += (-0.5463053385416666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (-0.5463053385416666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2))*cos_k(s4-s3);
			ret += -0.8499348958333334*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-2.324462890625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s2, s1), 2)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += (-3.032470703125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2)*fast_pow(s4, s3))*cos_k(s4-s0);
			ret += -0.8499348958333334*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-2.324462890625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s2-s1);
			ret += (-3.032470703125*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3))*cos_k(s3-s1);
			ret += -2.6209309895833335*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -1.667724609375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += -1.667724609375*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s4, s3);
			ret += (-0.2285427517361111*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 2)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s1-s0);
			ret += (-0.2285427517361111*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*pow(fast_pow(s4, s2), 2)*fast_pow(s4, s3))*cos_k(s2-s0);
			ret += (-0.2285427517361111*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*pow(fast_pow(s4, s3), 2))*cos_k(s3-s0);
			ret += (-0.2285427517361111*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s4-s1);
			ret += (-0.2285427517361111*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s4-s2);
			ret += (-0.2285427517361111*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s4, s3))*cos_k(s4-s3);
			ret += -0.3167317708333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -0.3167317708333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -0.6273871527777778*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -0.6273871527777778*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
			ret += -0.6273871527777778*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s4, s1);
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
			ret += (-0.11800130208333333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s0), 2)*fast_pow(s5, s1))*cos_k(s5-s2);
			ret += (-0.11800130208333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s5, s1))*cos_k(s5-s3);
			ret += (-0.11800130208333333*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (-0.039510091145833336*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*pow(fast_pow(s5, s1), 2))*cos_k(s4-s2);
			ret += (-0.039510091145833336*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s5, s1))*cos_k(s5-s2);
			ret += (-0.039510091145833336*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*pow(fast_pow(s5, s1), 2))*cos_k(s4-s3);
			ret += (-0.039510091145833336*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 2)*fast_pow(s5, s1))*cos_k(s5-s3);
			ret += (-0.053792317708333336*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*pow(fast_pow(s4, s1), 2)*fast_pow(s5, s2))*cos_k(s5-s1);
			ret += (-0.053792317708333336*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*pow(fast_pow(s5, s2), 2))*cos_k(s4-s2);
			ret += (-0.56591796875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*pow(fast_pow(s5, s2), 2))*cos_k(s4-s3);
			ret += (-0.56591796875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s1), 2)*fast_pow(s5, s2))*cos_k(s5-s3);
			ret += (1.0626627604166667*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s4))*cos_k(s5-s0);
			ret += (-0.030110677083333332*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*pow(fast_pow(s5, s4), 2))*cos_k(s4-s2);
			ret += (-0.030110677083333332*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*pow(fast_pow(s5, s4), 2))*cos_k(s4-s3);
			ret += (0.441162109375*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (0.441162109375*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*pow(fast_pow(s5, s3), 2))*cos_k(s4-s1);
			ret += (-0.01611328125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2)*pow(fast_pow(s5, s3), 2))*cos_k(s3-s2);
			ret += (0.1455078125*pow(fast_pow(s1, s0), 3)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.183837890625*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 3)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.183837890625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 3)*fast_pow(s4, s2)*fast_pow(s5, s3) + 0.33740234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 3)*fast_pow(s5, s3) + 0.33740234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s5, s3), 3))*cos_k(s5-s4);
			ret += (-0.4552408854166667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*pow(fast_pow(s5, s0), 2)*fast_pow(s2, s1))*cos_k(s4-s3);
			ret += (-0.4552408854166667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s5, s0)*fast_pow(s2, s1))*cos_k(s5-s3);
			ret += (-0.4552408854166667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1))*cos_k(s5-s4);
			ret += (-2.2757161458333335*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*pow(fast_pow(s5, s1), 2))*cos_k(s4-s3);
			ret += (4.498860677083333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s2, s1)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-0.3038736979166667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*pow(fast_pow(s5, s3), 2))*cos_k(s4-s3);
			ret += (4.22705078125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s1), 2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-0.27294921875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s1)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (0.07088216145833333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*pow(fast_pow(s5, s3), 2))*cos_k(s4-s0);
			ret += (0.07088216145833333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*pow(fast_pow(s4, s3), 2)*fast_pow(s5, s3))*cos_k(s5-s0);
			ret += (-1.2613932291666667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s3))*cos_k(s5-s4);
			ret += (0.018717447916666668*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*pow(fast_pow(s5, s4), 2))*cos_k(s4-s0);
			ret += (0.9598795572916666*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (0.9598795572916666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s2);
			ret += (1.6796875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (4.063639322916667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*pow(fast_pow(s4, s0), 2)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s3-s0);
			ret += (4.063639322916667*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2))*cos_k(s4-s0);
			ret += (3.156494140625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*pow(fast_pow(s5, s1), 2)*fast_pow(s4, s2))*cos_k(s3-s0);
			ret += (3.156494140625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s1);
			ret += (-1.0896809895833333*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s1)*fast_pow(s4, s2))*cos_k(s5-s3);
			ret += (0.22932942708333334*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*pow(fast_pow(s5, s3), 2))*cos_k(s3-s0);
			ret += (0.6665852864583334*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s1);
			ret += (0.6665852864583334*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s2);
			ret += (2.4420572916666665*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3))*cos_k(s5-s3);
			ret += (1.5691731770833333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*pow(fast_pow(s5, s4), 2))*cos_k(s3-s0);
			ret += (1.5691731770833333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s4))*cos_k(s5-s4);
			ret += 1.21435546875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 3.7748209635416665*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (0.6847330729166666*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += 3.7748209635416665*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (0.6847330729166666*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4))*cos_k(s3-s2);
			ret += 1.22265625*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 3.7566731770833335*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += 3.7566731770833335*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s5, s4);
			ret += (-0.322998046875*pow(fast_pow(s1, s0), 2)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s1-s0);
			ret += (-0.322998046875*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s2-s0);
			ret += (-0.322998046875*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s1), 2)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s3-s1);
			ret += (-0.322998046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*pow(fast_pow(s4, s2), 2)*fast_pow(s5, s3)*fast_pow(s5, s4))*cos_k(s4-s2);
			ret += (-0.322998046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s5, s3), 2)*fast_pow(s5, s4))*cos_k(s5-s3);
			ret += (-0.322998046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*pow(fast_pow(s5, s4), 2))*cos_k(s5-s4);
			ret += (-1.5540364583333333*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s1))*cos_k(s5-s4);
			ret += (2.7389322916666665*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s3, s1)*fast_pow(s5, s4))*cos_k(s5-s1);
			ret += (4.788736979166667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s0)*fast_pow(s2, s1)*fast_pow(s4, s3))*cos_k(s5-s0);
			ret += (7.192057291666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s4, s3))*cos_k(s5-s1);
			ret += (10.991536458333334*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s1)*fast_pow(s5, s3))*cos_k(s4-s1);
			ret += 0.3271484375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 3.9085286458333335*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 3.9085286458333335*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 4.384765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
			ret += 4.384765625*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s5, s4);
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
			ret += (-1.2366536458333333*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-0.6001790364583334*fast_pow(s1, s0)*fast_pow(s2, s0)*pow(fast_pow(s3, s0), 2)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s2);
			ret += (-0.6001790364583334*fast_pow(s1, s0)*pow(fast_pow(s2, s0), 2)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s3);
			ret += (0.062255859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*pow(fast_pow(s5, s3), 2)*fast_pow(s6, s4))*cos_k(s6-s3);
			ret += (0.062255859375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*pow(fast_pow(s6, s4), 2))*cos_k(s5-s4);
			ret += (-0.7887369791666666*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s4))*cos_k(s6-s5);
			ret += (-1.98046875*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s2, s1)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s4);
			ret += (1.5192057291666667*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s2, s1)*fast_pow(s4, s3)*fast_pow(s5, s4)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (-2.9329427083333335*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s5, s2)*fast_pow(s6, s3))*cos_k(s6-s4);
			ret += (-3.15234375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s0)*fast_pow(s5, s1)*fast_pow(s6, s2)*fast_pow(s6, s5))*cos_k(s4-s3);
			ret += (3.7454427083333335*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s5))*cos_k(s6-s0);
			ret += (7.02734375*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s3)*fast_pow(s5, s4))*cos_k(s6-s0);
			ret += (10.3125*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s0)*fast_pow(s4, s1)*fast_pow(s5, s2)*fast_pow(s6, s4)*fast_pow(s6, s5))*cos_k(s3-s0);
			ret += 1.7678571428571428*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 1.7678571428571428*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 1.7678571428571428*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 1.7678571428571428*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 1.7678571428571428*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 1.7678571428571428*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);
			ret += 1.7678571428571428*fast_pow(s1, s0)*fast_pow(s2, s0)*fast_pow(s3, s1)*fast_pow(s4, s2)*fast_pow(s5, s3)*fast_pow(s6, s4)*fast_pow(s6, s5);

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


