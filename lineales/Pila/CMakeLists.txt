cmake_minimum_required(VERSION 3.23)
project(Pila)

set(CMAKE_CXX_STANDARD 14)

add_executable(Pila main.cpp PilaInterfaz.h Pila.h Pila.cpp RuntimeException.h)
