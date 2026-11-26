cmake_minimum_required(VERSION 3.23)
project(ColaListaDobleGenerica)

set(CMAKE_CXX_STANDARD 14)

add_executable(ColaListaDobleGenerica main.cpp RuntimeException.h Nodo.h Nodo.cpp Lista.h Lista.cpp ColaLista.h ColaLista.cpp  )
