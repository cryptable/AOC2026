cmake_minimum_required(VERSION 3.23)

project(Tutorial)

set(CMAKE_CXX_STANDARD 23)

add_executable(day2part2)
target_sources(day2part2
  PRIVATE
    src/main.cpp
)

