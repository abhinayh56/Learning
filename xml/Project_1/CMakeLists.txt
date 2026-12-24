cmake_minimum_required(VERSION 3.16)

project(Project_1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)


# --------------------------------
# TinyXML2 Library
# --------------------------------

add_library(tinyxml2 STATIC
    lib/external/tinyxml2-11.0.0/src/tinyxml2.cpp
)

target_include_directories(tinyxml2 PUBLIC
    lib/external/tinyxml2-11.0.0/include
)


# --------------------------------
# Main Application
# --------------------------------

add_executable(Project_1_app
    src/main.cpp
)

target_link_libraries(Project_1_app PRIVATE
    tinyxml2
)
