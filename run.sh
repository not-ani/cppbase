#!/bin/bash

# Run script for MonkeyCpp project

set -e  # Exit on any error

echo "🐒 Running MonkeyCpp..."

# Check if build directory exists
if [ ! -d "build" ]; then
    echo "❌ Build directory not found. Run './build.sh' first."
    exit 1
fi

# Check if executable exists
if [ ! -f "build/monkeycpp" ]; then
    echo "❌ Executable not found. Run './build.sh' first."
    exit 1
fi

# Run the program
echo "Executing program..."
echo "----------------------------------------"
./build/monkeycpp
echo "----------------------------------------"
echo "✅ Program execution completed!"