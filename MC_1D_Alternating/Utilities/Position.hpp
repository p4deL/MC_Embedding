/*
 * Position.hpp
 *
 *  Created on: 2023-07-31
 *      Author: padelhardt
 */

#ifndef MC_1D_POSITION_H
#define MC_1D_POSITION_H

#include <array>
#include <iostream>
#include <sstream>

// ==== Position ==================================================================================================== //
/** \addtogroup Position
 *  @{
 */

const unsigned int DIM = 1;
using coord_t = __int128_t;  // Use 128bit especially for small sigmas
using pos = coord_t;

/** @}*/

#endif //MC_1D_POSITION_H
