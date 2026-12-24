cmake_minimum_required(VERSION 3.15)

project(tinyxml2 LANGUAGES CXX)

add_library(tinyxml2 STATIC
    tinyxml2.cpp
)

target_include_directories(tinyxml2
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

add_library(tinyxml2::tinyxml2 ALIAS tinyxml2)