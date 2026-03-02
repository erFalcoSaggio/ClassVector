cmake_minimum_required(VERSION 4.0)
project(ClassVector)

set(CMAKE_CXX_STANDARD 20)

add_executable(ClassVector main.cpp
        Vector.cpp
        Vector.h)
