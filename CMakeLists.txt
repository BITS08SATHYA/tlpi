cmake_minimum_required(VERSION 3.31)
project(TLPI)

set(CMAKE_CXX_STANDARD 20)

add_executable(TLPI main.cpp
        chapter-3/check-gnu.c
        chapter-3/fd.c
        chapter-4/syscalls/syscalls.c
        chapter-4/syscalls/demo-syscalls.c
        chapter-4/syscalls/Copy.c)
