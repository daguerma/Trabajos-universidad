cmake_minimum_required(VERSION 3.10)

project(practica0101p01)

set(CMAKE_CXX_STANDARD 14)

add_executable(P0101 Principal.cpp
        Circunferencia.cpp
        Circunferencia.h
)

add_executable(P0101p01_tests catch.hpp Tests.cpp
        Circunferencia.cpp
        Circunferencia.h)
