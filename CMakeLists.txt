cmake_minimum_required(VERSION 4.2)
project(Hotaro)

set(CMAKE_CXX_STANDARD 23)

#Main executable
add_executable(Hotaro src/main.cpp
        src/pet.cpp
        src/pet.h
)

#Fetch GTest
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)

#Test executable
add_executable(HotaroTests
        tests/pet_test.cpp
        tests/pet_test.cpp
)

target_include_directories(HotaroTests PRIVATE src)

target_link_libraries(HotaroTests
        GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(HotaroTests)

