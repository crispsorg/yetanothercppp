# yetanothercppp



## Prerequisites

- CMake 3.20+
- C++20 compatible compiler (GCC 11+, Clang 14+, MSVC 2022+)

## Building

### Using CMake Presets (Recommended)

```bash
# Configure
cmake --preset=release

# Build
cmake --build --preset=release

# Test
ctest --preset=release
```

### Manual Build

```bash
mkdir build && cd build
cmake -DCMAKE_BUILD_TYPE=Release ..
cmake --build .
```

## Running

```bash
./build/src/yetanothercppp
```

### Command Line Options

```
Usage: yetanothercppp [OPTIONS]
Options:
  -h, --help     Show help message
  -v, --version  Show version
```

## Testing

```bash
cd build
ctest --output-on-failure
```

## Project Structure

```
yetanothercppp/
├── include/yetanothercppp/
│   ├── app.hpp
│   └── version.hpp.in
├── src/
│   ├── CMakeLists.txt
│   ├── main.cpp
│   └── app.cpp
├── tests/
│   ├── CMakeLists.txt
│   ├── test_main.cpp
│   └── test_app.cpp
├── CMakeLists.txt
├── CMakePresets.json
├── .clang-format
└── README.md
```

## Features

- Modern C++20
- CMake presets for easy configuration
- GoogleTest integration
- Clang-format configuration
- Version information from CMake

## License

MIT
