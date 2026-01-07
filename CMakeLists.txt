cmake_minimum_required(VERSION 3.28)
project(test_qt_combobox_wsl LANGUAGES CXX)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_add_executable(test_qt_combobox_wsl main.cpp main_window.hpp)

target_link_libraries(test_qt_combobox_wsl PRIVATE Qt6::Widgets)