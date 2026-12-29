cmake_minimum_required(VERSION 3.28)

project(chess_engine
  VERSION 0.1.0
  DESCRIPTION "Minimalist chess engine for embedded targets"
  LANGUAGES CXX)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake")

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_SCAN_FOR_MODULES ON)

option(CHESS_USE_MODULES "Compile C++20 module interfaces (*.cppm) in the core library" ON)
option(CHESS_BUILD_APPS "Build host applications (uci, bench)" ON)
option(CHESS_BUILD_FIRMWARE "Build firmware for the embedded target" OFF)
option(CHESS_WARNINGS_AS_ERRORS "Promote compiler warnings to errors" OFF)
option(CHESS_ENABLE_SANITIZERS "Enable ASan + UBSan on host targets" OFF)

include(CompilerWarnings)
include(Sanitizers)
include(CTest)

add_subdirectory(src/core)

if(CHESS_BUILD_APPS)
  add_subdirectory(src/apps/uci)
  add_subdirectory(src/apps/bench)
endif()

if(CHESS_BUILD_FIRMWARE)
  add_subdirectory(firmware)
endif()

if(BUILD_TESTING)
  add_subdirectory(tests)
endif()
