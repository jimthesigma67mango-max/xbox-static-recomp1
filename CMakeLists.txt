cmake_minimum_required(VERSION 3.20)
project(xbox_static_recomp VERSION 0.1.0 LANGUAGES CXX)

option(XSR_BUILD_TESTS "Build the test suite" ON)

add_executable(xbox-recomp
    src/main.cpp
)
target_compile_features(xbox-recomp PRIVATE cxx_std_20)
target_include_directories(xbox-recomp PRIVATE include)

if(MSVC)
    target_compile_options(xbox-recomp PRIVATE /W4 /permissive-)
else()
    target_compile_options(xbox-recomp PRIVATE -Wall -Wextra -Wpedantic)
endif()

if(XSR_BUILD_TESTS)
    enable_testing()
    add_test(NAME cli_help COMMAND xbox-recomp --help)
endif()
