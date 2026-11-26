cmake_minimum_required(VERSION 3.23)
project(Proyec)

set(CMAKE_CXX_STANDARD 14)

add_executable(Proyec main.cpp Persona.h Persona.cpp Cliente.h Cliente.cpp Utiles.h Utiles.cpp ArbolBSTGenerico.h ArbolBSTGenerico.cpp CargarClientes.cpp CargarClientes.h Comparacion.cpp Comparacion.h HeapPriorityQueue.h MenuPrincipal.cpp MenuPrincipal.h BSTIterator.h Pila.h Pila.cpp)
