function(chess_enable_sanitizers target)
  if(NOT CHESS_ENABLE_SANITIZERS)
    return()
  endif()

  if(MSVC)
    message(FATAL_ERROR "CHESS_ENABLE_SANITIZERS is not supported with MSVC")
  endif()

  target_compile_options(${target} PRIVATE
    -fsanitize=address,undefined
    -fno-omit-frame-pointer
    -fno-sanitize-recover=all)

  target_link_options(${target} PRIVATE -fsanitize=address,undefined)
endfunction()
