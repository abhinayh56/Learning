cmake_minimum_required(VERSION 3.16)

project(Project_1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)


add_subdirectory(lib/external/tinyxml2-11.0.0)

add_subdirectory(src)