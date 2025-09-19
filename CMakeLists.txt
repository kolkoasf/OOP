cmake_minimum_required(VERSION 3.14)
project(lab1)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${PROJECT_SOURCE_DIR}/include)

add_library(toBinary STATIC src/toBinary.cpp)

add_executable(lab1 src/lab1.cpp)
target_link_libraries(lab1 PRIVATE toBinary)

enable_testing()

find_package(GTest QUIET)

if (NOT GTest_FOUND)
    message(STATUS "Downloading GTest")
    include(FetchContent)
    FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG v1.16.0
    )
    FetchContent_MakeAvailable(googletest)
    message(STATUS "GTest downloaded!")
endif ()

add_executable(tests tests/test.cpp)
target_link_libraries(tests PRIVATE toBinary GTest::gtest_main)