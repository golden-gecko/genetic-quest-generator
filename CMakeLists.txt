cmake_minimum_required(VERSION 4.2)

project(genetic-quest-generator)

add_executable(
    genetic-quest-generator
    Data.hpp
    Main.cpp
    Quest.hpp
)

set_target_properties(genetic-quest-generator PROPERTIES
    CXX_EXTENSIONS NO
    CXX_STANDARD 23
    CXX_STANDARD_REQUIRED YES
    VS_DEBUGGER_WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
)
