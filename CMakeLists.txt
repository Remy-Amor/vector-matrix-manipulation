cmake_minimum_required(VERSION 4.1)
project(problemSet1)

set(CMAKE_CXX_STANDARD 20)

add_executable(problemSet1 Main.cpp
        Matrix3x3.cpp
        Matrix3x3.h
        Vector2D.cpp
        Vector2D.h
        Vector3D.cpp
        Vector3D.h
        Vector3D_PS1.cpp
        Matrix3x3_PS1.cpp)
