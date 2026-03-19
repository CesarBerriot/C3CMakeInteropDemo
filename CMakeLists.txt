cmake_minimum_required(VERSION 3.31)
project(C3CMakeInteropDemo)

macro(message_list label list)
  message(STATUS ${label} " :")
  foreach(item ${${list}})
    message(STATUS "\t" ${item})
  endforeach()
endmacro()

macro(glob_sources extension)
  file(GLOB_RECURSE ${extension}_sources CONFIGURE_DEPENDS RELATIVE ${CMAKE_CURRENT_SOURCE_DIR} source/**.${extension})
  message_list(${extension}_sources ${extension}_sources)
endmacro()

glob_sources(c)
glob_sources(cpp)
glob_sources(c3)
foreach(c3_source ${c3_sources})
  set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${c3_source})
endforeach()

block(PROPAGATE c3_objects)
  message(STATUS "compiling c3 sources")
  execute_process(
    COMMAND c3c
    compile-only -vv --print-output
    --obj-out ${CMAKE_CURRENT_BINARY_DIR}/c3
    ${c3_sources}
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
    COMMAND_ERROR_IS_FATAL ANY
  )
  message(STATUS "done compiling c3 sources")
  file(GLOB c3_objects CONFIGURE_DEPENDS RELATIVE ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_CURRENT_BINARY_DIR}/c3/**)
  message_list("c3 compilation output" c3_objects)
endblock()

add_executable(C3CMakeInteropDemo ${c_sources} ${cpp_sources} ${c3_objects})
if(WIN32)
  target_link_libraries(C3CMakeInteropDemo PRIVATE Dbghelp.lib)
endif()