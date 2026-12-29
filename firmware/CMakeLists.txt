# Bare-metal firmware target; build with the "cross" preset.
file(GLOB_RECURSE FIRMWARE_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

if(NOT FIRMWARE_SOURCES)
  message(STATUS "chess_firmware: no sources yet (add *.cpp under firmware/)")
  return()
endif()

if(NOT TARGET chess::core)
  message(FATAL_ERROR "chess_firmware requires target chess::core; add sources under src/core first")
endif()

add_executable(chess_firmware ${FIRMWARE_SOURCES})
target_link_libraries(chess_firmware PRIVATE chess::core)

chess_set_project_warnings(chess_firmware)
chess_enable_sanitizers(chess_firmware)

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/linker.ld")
  set_target_properties(chess_firmware PROPERTIES
    SUFFIX ".elf"
    LINK_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/linker.ld")
  target_link_options(chess_firmware PRIVATE
    -T "${CMAKE_CURRENT_SOURCE_DIR}/linker.ld"
    -Wl,-Map=${CMAKE_CURRENT_BINARY_DIR}/chess_firmware.map)
endif()
