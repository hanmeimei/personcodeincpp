cmake_minimum_required(VERSION 3.31.5)

add_library(mymath mymath.cc)

target_include_directories(mymath PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
