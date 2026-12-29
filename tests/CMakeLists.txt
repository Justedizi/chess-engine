file(GLOB_RECURSE CHESS_TEST_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

if(NOT CHESS_TEST_SOURCES)
  message(STATUS "chess_tests: no test sources yet (add tests/test_main.cpp and test_*.cpp)")
  return()
endif()

if(NOT TARGET chess::core)
  message(FATAL_ERROR "chess_tests requires target chess::core; add sources under src/core first")
endif()

include(FetchContent)

find_package(doctest QUIET)
if(NOT doctest_FOUND)
  # doctest is header-only; SOURCE_SUBDIR avoids adding its own CMakeLists
  # (which still declares a CMake < 3.5 minimum, rejected by CMake 4).
  FetchContent_Declare(doctest
    GIT_REPOSITORY https://github.com/doctest/doctest.git
    GIT_TAG v2.4.11
    GIT_SHALLOW TRUE
    SOURCE_SUBDIR scripts)
  FetchContent_MakeAvailable(doctest)
  add_library(chess_doctest INTERFACE)
  target_include_directories(chess_doctest SYSTEM INTERFACE "${doctest_SOURCE_DIR}")
  add_library(doctest::doctest ALIAS chess_doctest)
endif()

add_executable(chess_tests ${CHESS_TEST_SOURCES})
target_link_libraries(chess_tests PRIVATE chess::core doctest::doctest)
target_compile_options(chess_tests PRIVATE
  $<$<CXX_COMPILER_ID:Clang>:-Wno-\#warnings>)

chess_set_project_warnings(chess_tests)
chess_enable_sanitizers(chess_tests)

add_test(NAME chess_tests COMMAND chess_tests)
