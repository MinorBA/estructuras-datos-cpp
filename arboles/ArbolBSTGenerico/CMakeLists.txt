cmake_minimum_required(VERSION 3.23)
project(ArbolBSTGenerico)

set(CMAKE_CXX_STANDARD 14)

add_executable(ArbolBSTGenerico main.cpp Nodo.h ArbolBSTGenerico.h ArbolBSTGenerico.cpp Cliente.h Cliente.cpp)
