# Freestanding core library: no heap, no exceptions/RTTI, no OS dependencies.
# Sources are discovered automatically; adding files triggers a reconfigure.
file(GLOB_RECURSE CHESS_CORE_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
file(GLOB_RECURSE CHESS_CORE_MODULES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cppm")

set(_core_has_sources FALSE)
if(CHESS_CORE_SOURCES)
  set(_core_has_sources TRUE)
endif()
if(CHESS_USE_MODULES AND CHESS_CORE_MODULES)
  set(_core_has_sources TRUE)
endif()

if(NOT _core_has_sources)
  message(STATUS "chess_core: no sources yet (add *.cppm and/or *.cpp under src/core)")
  return()
endif()

add_library(chess_core STATIC)
add_library(chess::core ALIAS chess_core)

if(CHESS_CORE_SOURCES)
  target_sources(chess_core PRIVATE ${CHESS_CORE_SOURCES})
endif()

if(CHESS_USE_MODULES AND CHESS_CORE_MODULES)
  target_sources(chess_core
    PUBLIC FILE_SET CXX_MODULES
      BASE_DIRS "${CMAKE_CURRENT_SOURCE_DIR}"
      FILES ${CHESS_CORE_MODULES})
elseif(NOT CHESS_USE_MODULES AND CHESS_CORE_MODULES)
  message(STATUS "chess_core: CHESS_USE_MODULES=OFF, ignoring *.cppm files")
endif()

target_compile_features(chess_core PUBLIC cxx_std_20)
target_include_directories(chess_core PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")

target_compile_options(chess_core PRIVATE
  $<$<CXX_COMPILER_ID:GNU,Clang>:-fno-exceptions>
  $<$<CXX_COMPILER_ID:GNU,Clang>:-fno-rtti>
  $<$<CXX_COMPILER_ID:GNU,Clang>:-fno-threadsafe-statics>)

chess_set_project_warnings(chess_core)
chess_enable_sanitizers(chess_core)
