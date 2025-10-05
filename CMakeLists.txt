cmake_minimum_required(VERSION 3.26)

project(
  Iceoryx2Test
  VERSION 0.0.1
  DESCRIPTION "Testing use of the iceoryx2 library."
  LANGUAGES CXX C)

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

### Our test programs.

add_executable(test src/main.cpp)
target_link_libraries(
	test
	PUBLIC
	spdlog
	# Defined by iceoryx2-cxxTargets.cmake.
	iceoryx2-cxx::shared-lib-cxx
)
