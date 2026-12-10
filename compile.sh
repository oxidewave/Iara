#!/usr/bin/env bash


set -e

CC="gcc"
OUT="build/iara"
CFLAGS="-std=c17 -Wall -Wextra -Wpedantic -g"

SAN="-fsanitize=address,undefined"

INC="-I. -Ifinclude -Iruntime -Ishared"
SRC=$(find . -path ./build -prune -o -name "*.c" -print)


mkdir -p build

echo "Finishing compilation..."
$CC $CFLAGS $SAN $INC $SRC -o $OUT
echo "Build finisheda."

if [ "$1" = "run" ]; then
   echo "-- Executiing --"
   ./$OUT
fi
