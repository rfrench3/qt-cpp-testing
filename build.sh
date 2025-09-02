#!/bin/bash

# Build script for Basic Qt Application

set -e  # Exit on any error

echo "Building Basic Qt Application..."

# Create build directory if it doesn't exist
if [ ! -d "build" ]; then
    echo "Creating build directory..."
    mkdir build
fi

# Navigate to build directory
cd build

# Configure with CMake
echo "Configuring with CMake..."
cmake ..

# Build the application
echo "Building application..."
make

echo "Build complete!"
echo "Run the application with: ./build/bin/BasicQtApp"
