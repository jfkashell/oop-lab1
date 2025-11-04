cmake_minimum_required(VERSION 3.20)
project(oop_lab1_var13 LANGUAGES CXX)

if (CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
  if (CMAKE_CXX_COMPILER_VERSION VERSION_LESS "14.0")
    message(FATAL_ERROR "GCC 14+ required, found ${CMAKE_CXX_COMPILER_VERSION}")
  endif()
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(pure_number
    src/pure_number.cpp
)
target_include_directories(pure_number PUBLIC ${CMAKE_SOURCE_DIR}/include)
target_compile_options(pure_number PRIVATE -Wall -Wextra -Wpedantic -Werror)

add_executable(oop_var13_app src/main.cpp)
target_link_libraries(oop_var13_app PRIVATE pure_number)

include(FetchContent)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(pure_number_tests tests/test_pure_number.cpp)
target_link_libraries(pure_number_tests PRIVATE pure_number GTest::gtest GTest::gtest_main)
add_test(NAME pure_number_tests COMMAND pure_number_tests)
