cmake_minimum_required(VERSION 3.14)
project(CalcSampleTDD-Cpp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ---------------------------------------------------------
# GoogleTest
# ---------------------------------------------------------
include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.16.0.zip
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
    TLS_VERIFY OFF
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(calc_sample_test test/calc_sample_test.cpp)
target_include_directories(calc_sample_test PRIVATE src)
target_link_libraries(calc_sample_test GTest::gtest_main)

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(calc_sample_test PRIVATE --coverage)
    target_link_options(calc_sample_test PRIVATE --coverage)
endif()

include(GoogleTest)
gtest_discover_tests(calc_sample_test)