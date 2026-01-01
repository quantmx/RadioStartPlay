cmake_minimum_required(VERSION 3.0.0)
project(play C CXX)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Os -fdata-sections -ffunction-sections")

add_subdirectory(molib)

add_executable(play test.cpp)

target_link_libraries (play
                       PUBLIC
                       molib)


set(CPACK_PROJECT_NAME ${PROJECT_NAME})
set(CPACK_PROJECT_VERSION ${PROJECT_VERSION})
include(CPack)

