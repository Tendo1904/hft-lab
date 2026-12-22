cmake_minimum_required(VERSION 3.16)
project(hft_lab LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(hft_core STATIC 
    src/common/Types.hpp
)