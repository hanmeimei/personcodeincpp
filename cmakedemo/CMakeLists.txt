cmake_minimum_required(VERSION 3.31)
project(cpp_demo)

set(CMAKE_CXX_STANDARD 17)

set(CMAKE_BUILD_TYPE Debug)


AUX_SOURCE_DIRECTORY(src SRC_FILES)

add_executable(cpp_demo ${SRC_FILES})

target_include_directories(cpp_demo PUBLIC include)
