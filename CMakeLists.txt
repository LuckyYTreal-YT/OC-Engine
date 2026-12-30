cmake_minimum_required(VERSION 4.4)
project(OCENGINE)

set(CMAKE_CXX_STANDARD 26)

find_package(glfw3 REQUIRED)
find_package(OpenGL REQUIRED)

add_executable(OCENGINE
        src/main.cpp
        src/include/glfw.h
        src/glfw.cpp
)

target_link_libraries( OCENGINE
        PRIVATE glfw OpenGL::GL
)