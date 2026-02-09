cmake_minimum_required(VERSION 4.0)
project(Rubikscubesolver)

set(CMAKE_CXX_STANDARD 20)

add_executable(Rubikscubesolver main.cpp
        Models/RubiksCube.cpp
        Models/RubiksCube.h
        Models/RubiksCube3dArray.cpp
        Models/RubiksCube1dArray.cpp
        Models/RubiksCubeBitboard.cpp
        Solver/BFSSolver.h
        Solver/DFSSolver.h
        Solver/IDAstarSolver.h
        Solver/IDDFSSolver.h
)
