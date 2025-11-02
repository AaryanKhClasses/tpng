cmake_minimum_required(VERSION 3.15)
project(tpng LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(tpng src/main.cpp src/utils/image_loader.cpp)
target_include_directories(tpng PRIVATE src/utils)
