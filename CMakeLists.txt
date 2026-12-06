cmake_minimum_required(VERSION 3.16)
project(life LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Release)
endif()

include(FetchContent)
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
FetchContent_Declare(
  raylib
  GIT_REPOSITORY https://github.com/raysan5/raylib.git
  GIT_TAG 5.5
  GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(raylib)

file(GLOB_RECURSE LIFE_SRC CONFIGURE_DEPENDS src/*.cpp)
add_executable(life ${LIFE_SRC})
target_include_directories(life PRIVATE src)
target_link_libraries(life PRIVATE raylib)

if(MSVC)
  target_compile_options(life PRIVATE /W4)
else()
  target_compile_options(life PRIVATE -Wall -Wextra -Wpedantic)
endif()
