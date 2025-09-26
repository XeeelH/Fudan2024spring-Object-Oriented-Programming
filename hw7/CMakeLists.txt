cmake_minimum_required(VERSION  3.25)

project(hw-7)

set(EXECUTABLE_OUTPUT_PATH ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(my main.cpp Core.cpp Grad.cpp grade.cpp Student_info.cpp)

