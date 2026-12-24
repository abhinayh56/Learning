cmake_minimum_required(VERSION 3.15)

project(tinyxml LANGUAGES CXX)

add_library(tinyxml STATIC
    tinystr.cpp
	tinyxml.cpp
	tinyxmlerror.cpp
	tinyxmlparser.cpp
)

target_include_directories(tinyxml
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

add_library(tinyxml::tinyxml ALIAS tinyxml)