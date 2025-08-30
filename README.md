# MonkeyCpp

A modern C++ project template with CMake build system, header files support, and development tools.

## Project Structure

```
monkeycpp/
├── CMakeLists.txt          # CMake build configuration
├── README.md              # This file
├── .gitignore            # Git ignore rules
├── build.sh              # Build script
├── run.sh                # Run script
├── include/              # Header files (.h, .hpp)
│   ├── utils.h           # Utility functions
│   └── calculator.h      # Calculator class
├── src/                  # Source files (.cpp)
│   ├── main.cpp          # Main entry point
│   ├── utils.cpp         # Utility functions implementation
│   └── calculator.cpp    # Calculator implementation
├── tests/                # Test files
│   └── CMakeLists.txt    # Test configuration
└── build/                # Build output directory (generated)
```

## Features

- **Modern C++17** standard
- **CMake** build system for cross-platform compatibility
- **Header/Source separation** with proper include structure
- **Example classes** demonstrating OOP principles
- **Utility functions** for common operations
- **Build scripts** for easy development
- **Git integration** with proper .gitignore

## Prerequisites

- C++17 compatible compiler (GCC 7+, Clang 5+, MSVC 2017+)
- CMake 3.16 or higher
- Make or Ninja build system

## Quick Start

### Build the project

```bash
# Using the build script
./build.sh

# Or manually
mkdir build && cd build
cmake ..
make
```

### Run the program

```bash
# Using the run script
./run.sh

# Or manually
./build/monkeycpp
```

### Clean build

```bash
rm -rf build/
```

## Development

### Adding new source files

1. Add header file to `include/` directory
2. Add implementation to `src/` directory
3. Include the header in your source files
4. CMake will automatically detect new files

### Example usage

The project includes example classes:

- **Utils**: String manipulation utilities
- **Calculator**: Mathematical operations

See `src/main.cpp` for usage examples.

## Building for different configurations

```bash
# Debug build (default)
cmake -DCMAKE_BUILD_TYPE=Debug ..

# Release build
cmake -DCMAKE_BUILD_TYPE=Release ..

# Build with tests
cmake -DBUILD_TESTS=ON ..
```

## Testing

Tests are located in the `tests/` directory. To build and run tests:

```bash
cmake -DBUILD_TESTS=ON ..
make
ctest
```

## Contributing

1. Follow the existing code style
2. Add appropriate comments and documentation
3. Update this README if adding new features
4. Test your changes before submitting

## License

This project is open source and available under the MIT License.