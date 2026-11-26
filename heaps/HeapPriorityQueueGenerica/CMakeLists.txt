cmake_minimum_required(VERSION 3.23)
project(HeapPriorityQueueGenerica)

set(CMAKE_CXX_STANDARD 14)

add_executable(HeapPriorityQueueGenerica main.cpp  Cliente.h Cliente.cpp RuntimeException.h ColaVector.h Iterador.h
        HeapPriorityQueue.h)
