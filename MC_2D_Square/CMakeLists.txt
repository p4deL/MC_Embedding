cmake_minimum_required(VERSION 3.17)
project(MC_1D)
set(CMAKE_CXX_COMPILER "g++")
set(CMAKE_CXX_STANDARD 11)
#SET(CMAKE_C_FLAGS_DEBUG "-ffast-math ${CMAKE_C_FLAGS_DEBUG}")

include_directories(.)
include_directories(Lookup)

add_executable(MC_1D
        Lookup/Embeddable_Functions.hpp
        Lookup/Embeddable_Functions_0qp.hpp
        Lookup/Embeddable_Functions_K.hpp
        Lookup/Embeddable_Functions_K_0.hpp
        Lookup/Num_Print_Steps.hpp
        Lookup/Table.hpp
        PRNG/SplitMix64.hpp
        PRNG/Xoshiro256pp.hpp
        PRNG/Xoshiro256ss.hpp
        DataIO.hpp
        Main.cpp
        MC_Run.hpp
        Parameters.hpp
        Random.hpp
        Utilities.hpp)

add_definitions(-D KX=0
        -D KY=0
        -D NSITES=2
        -D PCUTORDER=1)
