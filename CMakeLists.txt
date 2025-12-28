cmake_minimum_required(VERSION 4.1)
project(transformer_from_scratch)

set(CMAKE_CXX_STANDARD 20)

add_executable(transformer_from_scratch main.cpp
        Tensor.h
        Tensor.cpp)
