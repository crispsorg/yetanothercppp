# Fetch GoogleTest
include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Test executable
add_executable(yetanothercppp_tests
    test_main.cpp
    test_app.cpp
    ${CMAKE_SOURCE_DIR}/src/app.cpp
)

target_include_directories(yetanothercppp_tests PRIVATE
    ${CMAKE_SOURCE_DIR}/include
    ${CMAKE_BINARY_DIR}/include
)

target_link_libraries(yetanothercppp_tests
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(yetanothercppp_tests)
