cmake_minimum_required(VERSION 3.23)
project(GrafosListaAdyacencia)

set(CMAKE_CXX_STANDARD 14)

add_executable(GrafosListaAdyacencia main.cpp Nodo.cpp Nodo.h Graph.cpp Graph.h List.cpp List.h)
