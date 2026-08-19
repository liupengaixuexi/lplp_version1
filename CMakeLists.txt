cmake_minimum_required(VERSION 3.10)
project(Calculator)

set(CMAKE_C_STANDARD 99)
add_compile_options(-Wall -g)

set(SOURCES
    main.c
    math_utils.c
    string_utils.c
)

add_executable(calc ${SOURCES})