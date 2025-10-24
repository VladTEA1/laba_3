cmake_minimum_required(VERSION 3.10)
project(Lab03)

set(CMAKE_CXX_STANDARD 17)

# Основная программа
add_executable(lab03 
    src/main.cpp
    src/figure.cpp
    src/hexagon.cpp
    src/octagon.cpp
    src/triangle.cpp
)

target_include_directories(lab03 PRIVATE include)

# ЗАКОММЕНТИРУЙТЕ ЭТУ СЕКЦИЮ ПОКА ЧТО:
# enable_testing()
# add_executable(tests
#     test/test.cpp
#     src/figure.cpp
#     src/hexagon.cpp
#     src/octagon.cpp
#     src/triangle.cpp
# )
# target_include_directories(tests PRIVATE include)
# find_package(GTest REQUIRED)
# target_link_libraries(tests GTest::gtest GTest::gtest_main)
# add_test(NAME Lab03Tests COMMAND tests)

message(STATUS "Building main program only - tests disabled")