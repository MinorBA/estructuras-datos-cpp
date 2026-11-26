cmake_minimum_required(VERSION 3.23)
project(HashMap)

set(CMAKE_CXX_STANDARD 14)

add_executable(HashMap main.cpp  HashNode.h HashMap.h)
