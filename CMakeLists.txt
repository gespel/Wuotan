cmake_minimum_required(VERSION 3.31)
project(wuotan)

add_library(wuotan_core SHARED src/wuotan.c)

target_link_libraries(wuotan_core PRIVATE ssh pthread)

add_executable(wuotan src/main.c)

target_link_libraries(wuotan PRIVATE wuotan_core)

target_include_directories(wuotan PUBLIC include)

target_include_directories(wuotan_core PUBLIC include)