cmake_minimum_required(VERSION 3.31)
project(C3CMakeInteropDemo)

include(FetchContent)
FetchContent_Declare(fetch_github_content GIT_REPOSITORY https://github.com/CesarBerriot/fetch_github_content.git GIT_TAG 1.0.0)
FetchContent_MakeAvailable(fetch_github_content)
include(${fetch_github_content_SOURCE_DIR}/fetch_github_content.cmake)

fetch_github_content(
  C3CMake CesarBerriot 1.0.0
  discover_sources CesarBerriot 1.1.0 INCLUDE_DEFAULT
)

add_executable(C3CMakeInteropDemo ${c_sources} ${cpp_sources} ${c3_objects})
discover_sources(C3CMakeInteropDemo)
C3CMake_import_sources_glob(C3CMakeInteropDemo source)
if(MINGW)
  target_link_options(C3CMakeInteropDemo PRIVATE -static)
  if(NOT CMAKE_BUILD_TYPE STREQUAL "Debug")
    target_link_options(C3CMakeInteropDemo PRIVATE -s)
  endif()
endif()