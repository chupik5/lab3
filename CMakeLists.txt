cmake_minimum_required(VERSION 3.14)
project(ArithmeticParser LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


include(FetchContent)


set(gtest_force_shared_crt ON CACHE BOOL "" FORCE) 

FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
FetchContent_MakeAvailable(googletest)
enable_testing()


add_executable(ArithmeticApp src/main.cpp tests/tests.cpp)


target_include_directories(ArithmeticApp PRIVATE include)


target_link_libraries(ArithmeticApp PRIVATE GTest::gtest)


include(GoogleTest)
gtest_discover_tests(ArithmeticApp DISCOVERY_MODE PRE_TEST)