add_library(xml_helper
    src/xml_helper.cpp
)

target_include_directories(xml_helper PUBLIC
    $(CMAKE_CURRENT_SOURCE_DIR)/include
)