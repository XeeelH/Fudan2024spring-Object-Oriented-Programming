cmake_minimum_required(VERSION  3.25)

project(test-6)

set(EXECUTABLE_OUTPUT_PATH ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(my main.cpp Complex.cpp)

