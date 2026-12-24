add_executable(Project_1_app
    main.cpp
)

target_link_libraries(Project_1_app PRIVATE
    tinyxml2
    xml_helper
)