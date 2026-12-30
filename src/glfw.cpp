#include "include/glfw.h"
#include <iostream>
#include <GLFW/glfw3.h>

void oc::InitGLFW() {
    if (!glfwInit()) {
        std::cerr << "GLFW ERROR: Failed to initialize GLFW\n"; // print error
        return; // return with exit code
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3); // set major version (OpenGL)
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3); // set minor version (OpenGL)yy
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE); // set core profile
}

GLFWwindow* oc::createWindow() {
    GLFWwindow* window = glfwCreateWindow(
    1280, // 1280 pixels width
    720, // 720 pixels height
    "OC-Engine official", // title
    nullptr, // the monitor
    nullptr // the share
    );

    if (!window) {
        std::cerr << "GLFW Error: failed to create a window\n"; // print error
        return nullptr; // exit code for exited with errors
    }

    return window;
}
