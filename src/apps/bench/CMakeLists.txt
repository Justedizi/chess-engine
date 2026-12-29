file(GLOB_RECURSE BENCH_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

if(NOT BENCH_SOURCES)
  message(STATUS "chess_bench: no sources yet (add *.cpp under src/apps/bench)")
  return()
endif()

if(NOT TARGET chess::core)
  message(FATAL_ERROR "chess_bench requires target chess::core; add sources under src/core first")
endif()

add_executable(chess_bench ${BENCH_SOURCES})
target_link_libraries(chess_bench PRIVATE chess::core)

chess_set_project_warnings(chess_bench)
chess_enable_sanitizers(chess_bench)
