cmake_minimum_required(VERSION 3.20)
project(lab10_registration LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core Widgets)
qt_standard_project_setup()

qt_add_executable(lab10_registration
    main.cpp
    registrationwindow.ui
)

target_link_libraries(lab10_registration PRIVATE Qt6::Core Qt6::Widgets)

add_custom_command(TARGET lab10_registration POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E make_directory $<TARGET_FILE_DIR:lab10_registration>/resources
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        ${CMAKE_SOURCE_DIR}/resources/default_avatar.png
        $<TARGET_FILE_DIR:lab10_registration>/resources/default_avatar.png
)
