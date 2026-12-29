file(GLOB_RECURSE UCI_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

if(NOT UCI_SOURCES)
  message(STATUS "chess_uci: no sources yet (add *.cpp under src/apps/uci)")
  return()
endif()

if(NOT TARGET chess::core)
  message(FATAL_ERROR "chess_uci requires target chess::core; add sources under src/core first")
endif()

add_executable(chess_uci ${UCI_SOURCES})
target_link_libraries(chess_uci PRIVATE chess::core)

chess_set_project_warnings(chess_uci)
chess_enable_sanitizers(chess_uci)
