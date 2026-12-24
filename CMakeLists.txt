cmake_minimum_required(VERSION 3.22.1)
project(gvar_plugin LANGUAGES CXX)

add_library(gvar_plugin SHARED src/main.cpp)

find_library(log-lib log)
target_link_libraries(gvar_plugin ${log-lib})

