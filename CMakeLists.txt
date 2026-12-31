cmake_minimum_required(VERSION 3.24)

project(ExteraGramPC
    VERSION 0.1.0
    DESCRIPTION "Independent Windows desktop Telegram client inspired by exteraGram"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 6.5 REQUIRED COMPONENTS Widgets)

qt_add_executable(ExteraGram-PC
    src/main.cpp
    src/ui/main_window.cpp
    src/ui/main_window.h
)

target_link_libraries(ExteraGram-PC PRIVATE Qt6::Widgets)

target_include_directories(ExteraGram-PC PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src
)

if(WIN32)
    set_target_properties(ExteraGram-PC PROPERTIES
        WIN32_EXECUTABLE TRUE
    )
endif()
