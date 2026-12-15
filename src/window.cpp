#include "include/window.h"
#include <iostream>
#include <GLFW/glfw3.h>

GLFWwindow *oc::createWindow() {
    GLFWwindow* window = glfwCreateWindow(
    1280,
    720,
    "OC-Engine",
    nullptr,
    nullptr
    );

    if (!window) {
        std::cerr << "GLFW ERROR: failed to create a window\n";
        glfwTerminate();
        return nullptr;
    }

    return window;
}
