cmake_minimum_required(VERSION 3.26)

project(
  Iceoryx2Examples
  VERSION 0.0.1
  DESCRIPTION "Examples for the use of the iceoryx2 library in C++ code."
  LANGUAGES CXX)

set(C_STANDARD 11)
set(CXX_STANDARD 23)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

### Third-party libraries.

# spdlog for logging.
set(SPDLOG_BUILD_SHARED ON)
add_subdirectory(thirdparty/spdlog)

# iceoryx library files copied from iceoryx install directory.
set(ICEORYX_INSTALL_DIR "${CMAKE_SOURCE_DIR}/thirdparty/iceoryx")
# iceoryx2 C++ library files copied from iecoryx2 install directory.
set(ICEORYX2_CPP_INSTALL_DIR "${CMAKE_SOURCE_DIR}/thirdparty/iceoryx2-cxx")

# iceoryx2 ipc library.
set(CMAKE_PREFIX_PATH ${ICEORYX_INSTALL_DIR} ${ICEORYX2_CPP_INSTALL_DIR} ${CMAKE_PREFIX_PATH})
find_package(iceoryx2-cxx REQUIRED)

### Basic test program.

add_executable(test src/main.cpp)
target_link_libraries(
    test
  PUBLIC
    spdlog
    # Defined by iceoryx2-cxxTargets.cmake.
    iceoryx2-cxx::shared-lib-cxx
)

### Client server example.

include_directories("${CMAKE_SOURCE_DIR}/src")

add_executable(client-server_client src/client-server/client.cpp)
target_include_directories(
    client-server_client
  PRIVATE
    "${CMAKE_SOURCE_DIR}/thirdparty/subprocess.h"
)
target_link_libraries(
    client-server_client
  PRIVATE
    spdlog
    iceoryx2-cxx::shared-lib-cxx
)

add_executable(client-server_server src/client-server/server.cpp)
target_link_libraries(
    client-server_server
  PRIVATE
    spdlog
    iceoryx2-cxx::shared-lib-cxx
)
