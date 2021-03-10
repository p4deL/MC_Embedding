cmake_minimum_required(VERSION 3.17)
project(MC_1D)
set(CMAKE_CXX_COMPILER "g++")
set(CMAKE_CXX_STANDARD 11)
#SET(CMAKE_C_FLAGS_DEBUG "-ffast-math ${CMAKE_C_FLAGS_DEBUG}")

include_directories(.)
include_directories(Lookup)

add_executable(MC_1D
        Lookup/Embedded_Functions.hpp
        Lookup/Embedded_Functions_0qp.hpp
        Lookup/Embedded_Functions_K.hpp
        Lookup/Embedded_Functions_K_0.hpp
        Lookup/Num_Print_Steps.hpp
        Lookup/Num_Print_Steps_o.hpp
        Lookup/Table.hpp
        DataIO.hpp
        Main.cpp
        MC_Run.hpp
        Num_Print_Steps_New.hpp
        Parameters.hpp
        Random.hpp
        Utilities.hpp)

add_definitions(-D K=3
        -D NSITES=3
        -D PCUTORDER=9)
