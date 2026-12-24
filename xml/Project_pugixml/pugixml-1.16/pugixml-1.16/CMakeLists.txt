cmake_minimum_required(VERSION 3.15)

project(pugixml LANGUAGES CXX)

add_library(pugixml STATIC
    src/pugixml.cpp
)

target_include_directories(pugixml
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_library(pugixml::pugixml ALIAS pugixml)