#!/bin/sh
set -e

TOOLCHAIN=cmake/ps2.toolchain.cmake

cmake -B .build \
    -DCMAKE_TOOLCHAIN_FILE=$TOOLCHAIN \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON \
    -DCMAKE_INSTALL_PREFIX=$PS2SDK/ports

cp .build/compile_commands.json .

cmake --build .build
cmake --install .build