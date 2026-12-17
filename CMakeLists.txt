cmake_minimum_required(VERSION 3.10)
project(DyqaniOnline CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB SOURCES src/*.cpp)
add_executable(dyqani ${SOURCES})
target_include_directories(dyqani PRIVATE include)
