add_library(tinyxml
    src/tinystr.cpp
    src/tinyxml.cpp
    src/tinyxmlerror.cpp
    src/tinyxmlparser.cpp
)

target_include_directories(tinyxml PUBLIC
    $(CMAKE_CURRENT_SOURCE_DIR)/include
)