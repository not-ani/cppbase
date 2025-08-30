#!/bin/bash

# Clean script for MonkeyCpp project

echo "🧹 Cleaning MonkeyCpp build files..."

# Remove build directory
if [ -d "build" ]; then
    echo "Removing build directory..."
    rm -rf build
    echo "✅ Build directory removed"
else
    echo "ℹ️  No build directory found"
fi

# Remove any other generated files
echo "Cleaning other generated files..."
find . -name "*.o" -delete 2>/dev/null || true
find . -name "*.so" -delete 2>/dev/null || true
find . -name "*.a" -delete 2>/dev/null || true
find . -name "*.exe" -delete 2>/dev/null || true

echo "✅ Clean completed!"