#!/bin/bash

# Usage: ./compile.sh path/to/file.c [args...]
# Compiles a C file with c99 standard and Wall flags
# Output executable has same name and location as source file
# Optionally runs the executable if compilation succeeds

if [ $# -eq 0 ]; then
    echo "Usage: ./compile.sh path/to/file.c"
    exit 1
fi

SOURCE_FILE="$1"
OUTPUT_FILE="${SOURCE_FILE%.c}"

gcc -std=c99 -Wall "$SOURCE_FILE" -o "$OUTPUT_FILE"

if [ $? -eq 0 ]; then
    echo "Compilation successful: $OUTPUT_FILE"
    echo "Running..."
    echo "---"
    shift
    "$OUTPUT_FILE" "$@"
else
    echo "Compilation failed"
    exit 1
fi