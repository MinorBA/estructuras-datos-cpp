cmake_minimum_required(VERSION 3.23)
project(PilaLista)

set(CMAKE_CXX_STANDARD 14)

add_executable(PilaLista main.cpp NodoP.h NodoP.cpp Lista.h Lista.cpp PilaLista.h PilaLista.cpp)
