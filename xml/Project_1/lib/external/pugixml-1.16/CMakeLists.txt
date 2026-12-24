add_library(pugixml
    src/pugixml.cpp
)

target_include_directories(pugixml PUBLIC
    $(CMAKE_CURRENT_SOURCE_DIR)/include
)