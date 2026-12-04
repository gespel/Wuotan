cmake_minimum_required(VERSION 3.31)
project(wuotan)

add_executable(wuotan src/main.c)

target_link_libraries(wuotan PRIVATE ssh)