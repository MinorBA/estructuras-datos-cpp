cmake_minimum_required(VERSION 3.23)
project(GrafoKruskal)

set(CMAKE_CXX_STANDARD 14)

add_executable(GrafoKruskal main.cpp DisjoinSets.cpp DisjoinSets.h Graph.cpp Graph.h)
