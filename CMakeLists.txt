cmake_minimum_required(VERSION 3.26)

project(
  Iceoryx2Test
  VERSION 0.0.1
  DESCRIPTION "Testing use of the iceoryx2 library."
  LANGUAGES CXX C)

set(C_STANDARD 11)
set(CXX_STANDARD 20)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(test src/main.cpp)
