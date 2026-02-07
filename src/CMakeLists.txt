# Source files
set(SOURCES
    main.cpp
    app.cpp
)

# Executable
add_executable(yetanothercppp ${SOURCES})

# Include directories
target_include_directories(yetanothercppp PRIVATE
    ${CMAKE_SOURCE_DIR}/include
    ${CMAKE_BINARY_DIR}/include
)

# Compiler warnings
if(MSVC)
    target_compile_options(yetanothercppp PRIVATE /W4 /WX)
else()
    target_compile_options(yetanothercppp PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()
