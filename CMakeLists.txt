cmake_minimum_required(VERSION 3.16)

project(ps2Kit C)

add_library(ps2Kit
    STATIC
    src/context.c)

target_include_directories(ps2Kit PRIVATE include/)

target_link_libraries(ps2Kit PRIVATE
    packet
    draw
    graph
    math3d
    dma
    ps2gl)

install(
    TARGETS ps2Kit
    ARCHIVE DESTINATION lib)

install(
    DIRECTORY   include/
    DESTINATION include)
