cmake_minimum_required(VERSION 3.23)
project(ColaVector)

set(CMAKE_CXX_STANDARD 14)

add_executable(ColaVector main.cpp RuntimeException.h ColaInterfaz.h Cola.h Cola.cpp)
