#!/bin/sh

set -x

rm -rf build
cmake -S . -B build
cmake --build build
