cmake_minimum_required(VERSION 3.17)
project(MC_1D)
set(CMAKE_CXX_COMPILER "g++")
set(CMAKE_CXX_STANDARD 17)
#SET(CMAKE_C_FLAGS_DEBUG "-ffast-math ${CMAKE_C_FLAGS_DEBUG}")

include_directories(.)
include_directories(Lookup)
include_directories(Utilities)

add_executable(MC_1D
        Lookup/Cosines.hpp
        Lookup/Embeddable_Functions.hpp
        Lookup/Embeddable_Functions_0qp.hpp
        Lookup/Embeddable_Functions_K.hpp
        Lookup/Embeddable_Functions_K_0.hpp
        Lookup/Num_Print_Steps.hpp
        Lookup/Powers.hpp
        Lookup/Probabilities.hpp
        PRNG/SplitMix64.hpp
        PRNG/Xoshiro256pp.hpp
        PRNG/Xoshiro256ss.hpp
        Utilities/Data_IO.hpp
        Utilities/Observables.hpp
        Utilities/Random.hpp
        Utilities/State.hpp
        Utilities/Stats.hpp
        Main.cpp
        MC_Run.hpp
        Parameters.hpp)


add_definitions(-D K=0 -DNSITES=3 -D PCUTORDER=3)
