cmake_minimum_required(VERSION 3.16)

project(Project_1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Create imported static library
add_library(tinyxml2::tinyxml2 STATIC IMPORTED)
add_library(xml_helper::xml_helper STATIC IMPORTED)

# Specify library location
set_target_properties(tinyxml2::tinyxml2 PROPERTIES
    IMPORTED_LOCATION
        ${CMAKE_CURRENT_SOURCE_DIR}/lib/external/tinyxml2-11.0.0/lib/tinyxml2_x64_R.lib
    
    INTERFACE_INCLUDE_DIRECTORIES
        ${CMAKE_CURRENT_SOURCE_DIR}/lib/external/tinyxml2-11.0.0/include
)

set_target_properties(xml_helper::xml_helper PROPERTIES
    IMPORTED_LOCATION
        ${CMAKE_CURRENT_SOURCE_DIR}/lib/internal/xml_helper/lib/xml_helper_x64_R.lib
    
    INTERFACE_INCLUDE_DIRECTORIES
        ${CMAKE_CURRENT_SOURCE_DIR}/lib/internal/xml_helper/include
)

# Application
add_executable(Project_1_app
    src/main.cpp
    # src/main_test.cpp
)

# Link TinyXML2
target_link_libraries(Project_1_app
    PRIVATE
        tinyxml2::tinyxml2
        xml_helper::xml_helper
)