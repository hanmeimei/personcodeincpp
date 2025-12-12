cmake_minimum_required(VERSION 3.31.5)
project(gtestdemo)

set(CMAKE_CXX_STANDARD 17)

set(CMAKE_BUILD_TYPE Debug)

add_subdirectory(mymath)

add_executable(gtestdemo src/main.cc)
target_link_libraries(gtestdemo PRIVATE mymath)

##  ----- test ---
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

add_subdirectory("third_party/googletest")

enable_testing()

# 单元测试
add_executable(test_mymath tests/test_mymath.cc)
target_link_libraries(test_mymath
  PRIVATE
    mymath
    gtest
    gtest_main
)

include(GoogleTest)
gtest_discover_tests(test_mymath)
