cmake_minimum_required(VERSION 3.17)
project(BPlus_Tree)

set(CMAKE_CXX_STANDARD 14)

add_executable(BPlus_Tree main.cpp Node.cpp Node.h BPTree.cpp BPTree.h Utilities.cpp Utilities.h)