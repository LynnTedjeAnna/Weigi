cmake_minimum_required(VERSION 3.31)
project(Weigi)

set(CMAKE_CXX_STANDARD 20)

include_directories(src)
include_directories(include)

add_executable(Weigi src/main.cpp
            src/UI.cpp
            src/Player.cpp
)
