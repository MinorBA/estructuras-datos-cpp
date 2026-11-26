cmake_minimum_required(VERSION 3.23)
project(ListaGenerica)

set(CMAKE_CXX_STANDARD 14)

add_executable(ListaGenerica main.cpp Nodo.h Nodo.cpp Lista.h Lista.cpp Iterador.cpp Iterador.h)
