cmake_minimum_required(VERSION 3.16)

project(TwoSum LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(twosum_lib src/twosum.cpp)
target_include_directories(twosum_lib PUBLIC src)

add_executable(twosum_app src/main.cpp)
target_link_libraries(twosum_app PRIVATE twosum_lib)

add_executable(twosum_tests tests/twosum_tests.cpp)
target_link_libraries(twosum_tests PRIVATE twosum_lib)

enable_testing()
add_test(NAME twosum_tests COMMAND twosum_tests)