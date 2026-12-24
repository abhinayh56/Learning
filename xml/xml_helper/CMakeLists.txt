cmake_minimum_required(VERSION 3.15)

project(xml_helper LANGUAGES CXX)

add_library(xml_helper STATIC
    src/xml_helper.cpp
)

target_include_directories(xml_helper
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_library(xml_helper::xml_helper ALIAS xml_helper)