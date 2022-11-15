#include <array>
#include <fstream>

// ==== Position ==================================================================================================== //
/** \addtogroup Random
 *  @{
 */

const unsigned int DIM = 2;
using coord_t = int64_t;
using pos = std::array<coord_t, DIM>;

pos operator+ (const pos& lhs, const pos& rhs ) {
    return pos{ lhs[0] + rhs[0], lhs[1] + rhs[1] };
}

pos operator- (const pos& lhs, const pos& rhs ) {
    return pos{ lhs[0] - rhs[0], lhs[1] - rhs[1] };
}

void operator+= (pos& lhs, const pos& rhs ) {
    lhs[0] += rhs[0];
    lhs[1] += rhs[1];
}

void operator-= (pos& lhs, const pos& rhs ) {
    lhs[0] -= rhs[0];
    lhs[1] -= rhs[1];
}

pos operator/ (const pos& lhs, const unsigned int scalar) {
    return pos{lhs[0] / scalar, lhs[1] / scalar};
}

std::ostream& operator<< (std::ostream& os, const pos& rhs) {
    return os << "(" << rhs[0] << ", " << rhs[1] << ")";
}

std::istream& operator>> (std::istream& is, pos& site) {

    std::stringstream ss;

    while (is.good()) {
        char peek = is.peek();  // yield next character without extracting it

        if (peek == ')' || peek == EOF ){
            is.get(); // increment
            break;
        }

        if (peek == ',') {
            is.get();
            ss.put('\n'); // insert deliminator for below
            continue;
        }

        if (peek == '(' || peek == ' ') {
            is.get(); // increment, don't read in
            continue; // go to next iteration of while loop
        }

        ss.put(is.get());  // append to stringstream

    }

    ss >> site[0] >> site[1];

    return is;

}

/** @}*/
