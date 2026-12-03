cmake_minimum_required(VERSION 3.16)

project(ps2Kit C)

add_library(ps2Kit
    STATIC
    src/ps2gl.c)

target_include_directories(ps2Kit PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(ps2Kit PUBLIC
    ps2gl
    gskit_toolkit
    gskit
    dmakit
    m)

install(
    TARGETS ps2Kit
    ARCHIVE DESTINATION lib)

install(
    DIRECTORY include/
    DESTINATION include)
