#include <fstream>
#include <sstream>
#include "Utilities.hpp"

std::string absolute_output_filename = "";
std::string absolute_output_filename__steps = "";
std::string output_file_path = "";
std::ofstream output_file;

std::ostream&
operator<<( std::ostream& dest, __int128_t value )
{
    std::ostream::sentry s( dest );
    if ( s ) {
        __uint128_t tmp = value < 0 ? -value : value;
        char buffer[ 128 ];
        char* d = std::end( buffer );
        do
        {
            -- d;
            *d = "0123456789"[ tmp % 10 ];
            tmp /= 10;
        } while ( tmp != 0 );
        if ( value < 0 ) {
            -- d;
            *d = '-';
        }
        int len = std::end( buffer ) - d;
        if ( dest.rdbuf()->sputn( d, len ) != len ) {
            dest.setstate( std::ios_base::badbit );
        }
    }
    return dest;
}

__int128_t naive_char_2_int(const char *p) {
    // FIXME very naive, only reads correctly formatted numbers
    __int128_t x = 0;
    bool neg = false;
    if (*p == '-') {
        neg = true;
        ++p;
    }
    while (*p >= '0' && *p <= '9') {
        x = (x*10) + (*p - '0');
        ++p;
    }
    if (neg)
        return -x;
    else
        return x;
}

std::istream&
operator>>( std::istream& src, __int128_t &value )
{
	std::string tmp;
	src >> tmp;
	value = naive_char_2_int (tmp.c_str());
	return src;
}

// 1bit is lost due to the sign, one because its only half the max size
// __int128_t INT128_MAX = pow128(static_cast<__int128_t>(2), 126) + (pow128(static_cast<__int128_t>(2), 126) - 1);
// __int128_t INT128_MAX = ( (__uint128_t) -1 ) >> 1;
// __int128_t INT128_MIN = -INT128_MAX - 1;
// __int128_t ULTRALONGINT_MAX_HALF = INT128_MAX / 2;

// Make them shorter to prevent nans in evaluating the function
// I encountered an error when a vertex was at 247178859504137599207807
__int128_t INT128_MAX = 1000000000000000;
__int128_t INT128_MIN = -1000000000000000;
__int128_t ULTRALONGINT_MAX_HALF = 500000000000000;


ostream &operator<< (ostream &os, const State &rhs)
{
    os << " (" << rhs[0][0] << "," << rhs[0][1] << ")";
    for (int i = 1; i != N; ++i)
        os << " (" << rhs[i][0] << "," << rhs[i][1] << ")";
    return os;
}


std::string get_output_filename( unsigned int sd)
{
    std::stringstream ss;
    bool rift_moves = rift_probability != 0.;
    std::string cyl = "";
    #ifdef CYLINDER
    std::stringstream css;
    css << "_cylinder_N" << NUC;
    cyl = css.str();
    #endif

    #ifdef GS
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__0qp__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_g" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
    #else

        #ifdef KX
            #if KX == 0 && KY == 0
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__k0__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 3 && KY == 3
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kPi__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 3 && KY == 993
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kxPi_ky-Pi__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 0 && KY == 3
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx0_kyPi__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 3 && KY == 0
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kxPi_ky0__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 23 && KY == 9923
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx2.09_ky-2.09__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 23 && KY == 9913
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx2.09_ky-1.05__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 43 && KY == 9923
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx4.19_ky-2.09__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #endif
        #else
            ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx" << kx << "_ky" << ky << "__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
        #endif
    #endif
    return ss.str();
}

std::string get_steps_output_filename( unsigned int sd)
{
    std::stringstream ss;
    bool rift_moves = rift_probability != 0.;
    
    std::string cyl = "";
    #ifdef CYLINDER
    std::stringstream css;
    css << "_cylinder_N" << NUC;
    cyl = css.str();
    #endif

    #ifdef GS
        ss << "TFIM_lr_2d_triangular" << cyl << "__MC__0qp__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_g" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
    #else
        #ifdef KX
            #if KX == 0 && KY == 0
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__k0__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 3 && KY == 3
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kPi__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 3 && KY == 993
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kxPi_ky-Pi__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 0 && KY == 3
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx0_kyPi__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 3 && KY == 0
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kxPi_ky0__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 23 && KY == 9923
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx2.09_ky-2.09__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 23 && KY == 9913
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx2.09_ky-1.05__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #elif KX == 43 && KY == 9923
                ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx4.19_ky-2.09__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
            #endif
        #else
            ss << "TFIM_lr_2d_triangular" << cyl << "__MC__kx" << kx << "_ky" << ky << "__steps__order" << ORDER << "_alpha" << ALPHA << "_N" << N << "_rho" << RHO << "_gamma" << GAMMA << (rift_moves? "_rift" : "") << "_seed" << sd << ".dat";
        #endif
    #endif

    return ss.str();
}

void init_output_filename( unsigned int sd )
{
    absolute_output_filename = output_file_path + get_output_filename( sd );
}

void init_steps_output_filename( unsigned int sd )
{
    absolute_output_filename__steps = output_file_path + get_steps_output_filename( sd );
}

bool readData( std::string fullFileName )
{
    std::ifstream ifs(fullFileName.c_str());

    if (ifs.good()) {

        std::stringstream ss;

        while (ifs.good()) {

            if (ifs.peek() == '#') {

                ss.put('\n');
                ifs.ignore(4096, '\n');

            } else {

                if (ifs.peek() != EOF)
                        ss.put(ifs.get());
                else
                        ifs.get();
            }
        }

        ifs.close();

        double current_integral_value, ref_integral;
        int dummy_N, dummy_ORDER;

        ss >> dummy_ORDER >> dummy_N >> ALPHA >> RHO >> GAMMA >> ref_integral >> weight_param >> rift_probability >> step >> current_integral_value
             >> total_est_target.sum >> total_est_target.sum_sq >> total_est_target.num
             >> total_est_ref.sum >> total_est_ref.sum_sq >> total_est_ref.num;

        if (dummy_N != N || dummy_ORDER != ORDER)
        {
            std::cerr << "don't abuse me\n";
            std::abort ();
        }

        for (int site = 0; site < N; ++site)
        {
            ss >> curr_state[site][0] >> curr_state[site][1];
        }

        ss >> rng_data;

            
        return true;

    } else {

        std::cerr << "Failed to read " << fullFileName << std::endl;
        
        ifs.close();

        return false;

    }
}

bool check_and_load_previous_calculations()
{

    // check if file with previous calculations already exists
    std::string fname = absolute_output_filename;
    ifstream file( fname.c_str() );
    if (!file)
    {
        std::cout << "# No previous calculation data found. Starting new calculation.." << std::endl;
        return false;
    }
    else
    {
        file.close();

        readData( fname ); 

        std::cout << "# Old results found. Continuing at " << step << " steps." << std::endl;       

        return true;
    }
}

void writeCurrentStatusToFile()
{    
    ////////////////////////////////////////////////////////////////
    //
    // Output the current status 

    output_file.open( absolute_output_filename.c_str(), ios::out);

    output_file << "# MC calculation" << std::endl;

    output_file << "# Order " << std::endl
                << ORDER << std::endl << std::endl;

    output_file << "# Number of vertices N" << std::endl 
                << N << std::endl << std::endl;

    output_file << "# alpha" << std::endl 
                << ALPHA << std::endl << std::endl; 

    output_file << "# rho" << std::endl 
                << RHO << std::endl << std::endl; 

    output_file << "# gamma" << std::endl 
                << GAMMA << std::endl << std::endl; 
                
    output_file << "# Reference integral: " << std::endl
                << reference_integral() << std::endl << std::endl;

    output_file << "# Weight parameter: " << std::endl
                << weight_param << std::endl << std::endl;

    output_file << "# Rift prob.: " << std::endl
                << rift_probability << std::endl << std::endl;
        
    output_file << "# Total steps" << std::endl 
                << step << std::endl << std::endl;

    output_file << "# Target integral" << std::endl 
                << estimate_target_integral( total_est_ref, total_est_target )<< std::endl << std::endl;

    output_file << "# Estimated target" << std::endl 
                << "# sum\tsum_sq\tnum" << std::endl 
                << total_est_target.sum << '\t' << total_est_target.sum_sq << '\t' << total_est_target.num << '\t' << std::endl << std::endl;

    output_file << "# Estimated reference" << std::endl 
                << "# sum\tsum_sq\tnum" << std::endl 
                << total_est_ref.sum << '\t' << total_est_ref.sum_sq << '\t' << total_est_ref.num << '\t' << std::endl << std::endl;

    output_file << "# Positions of the sites" << std::endl;

    for (int site = 0; site < N; ++site)
    {
        output_file << curr_state[site][0] << " " << curr_state[site][1] << std::endl;
    }
    output_file << std::endl; 

    output_file << "# Random number generator state" << std::endl 
                << rng_data << std::endl;
    
    output_file.close();
    
    ////////////////////////////////////////////////////////////////
    //
    // Log running mean and site positions


    output_file.open( absolute_output_filename__steps.c_str(), ios::app);

    output_file << step << '\t' << estimate_target_integral( total_est_ref, total_est_target );        
    for ( int ii = 0; ii!=N; ii++ )
    {
        output_file << '\t' << curr_state[ii][0] << '\t' << curr_state[ii][1];
    }
    output_file << std::endl;


    output_file.close();
    ////////////////////////////////////////////////////////////////
}
