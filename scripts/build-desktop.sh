#!/bin/sh
set -e
cmake -S . -B build-desktop
cmake --build build-desktop -j
