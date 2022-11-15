cmake_minimum_required(VERSION 3.17)
project(MC_2D_Square)
set(CMAKE_CXX_COMPILER "g++")
set(CMAKE_CXX_STANDARD 11)
#SET(CMAKE_C_FLAGS_DEBUG "-ffast-math ${CMAKE_C_FLAGS_DEBUG}")

include_directories(.)
include_directories(Lookup)

add_executable(MC_2D_Square
        Lookup/Embeddable_Functions.hpp
        Lookup/Embeddable_Functions_0qp.hpp
        Lookup/Embeddable_Functions_K.hpp
        Lookup/Embeddable_Functions_K_0.hpp
        Lookup/Num_Print_Steps.hpp
        Lookup/Table.hpp
        Lookup/Powers.hpp
        PRNG/SplitMix64.hpp
        PRNG/Xoshiro256pp.hpp
        PRNG/Xoshiro256ss.hpp
        Utilities/DataIO.hpp
        Utilities/Observables.hpp
        Utilities/Random.hpp
        Utilities/State.hpp
        Utilities/Stats.hpp
        Main.cpp
        MC_Run.hpp
        Parameters.hpp)

add_definitions(-D KX=0
        -D KY=0
        -D NSITES=5
        -D PCUTORDER=6)
