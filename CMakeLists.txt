cmake_minimum_required(VERSION 3.20)

project(yetanothercppp
    VERSION 0.1.0
    DESCRIPTION ""
    LANGUAGES CXX
)

# C++ Standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Export compile commands for IDE support
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Build type
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

# Options
option(YETANOTHERCPPP_BUILD_EXAMPLES "Build examples" OFF)

# Include directories
include_directories(${CMAKE_SOURCE_DIR}/include)
include_directories(${CMAKE_BINARY_DIR}/include)

# Configure version header
configure_file(
    ${CMAKE_SOURCE_DIR}/include/yetanothercppp/version.hpp.in
    ${CMAKE_BINARY_DIR}/include/yetanothercppp/version.hpp
)

# Source
add_subdirectory(src)

# Testing
option(BUILD_TESTING "Build tests" ON)
if(BUILD_TESTING)
    enable_testing()
    add_subdirectory(tests)
endif()

# Install
include(GNUInstallDirs)
install(TARGETS yetanothercppp
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
