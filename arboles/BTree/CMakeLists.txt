cmake_minimum_required(VERSION 3.23)
project(BTree)

set(CMAKE_CXX_STANDARD 14)

add_executable(BTree main.cpp TreeNode.cpp TreeNode.h BTree.cpp BTree.h)
