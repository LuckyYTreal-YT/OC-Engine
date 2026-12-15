#include <GLFW/glfw3.h>
#include "include/InitGLFW.h"
#include <iostream>

void oc::InitGLFW() {

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    if (!glfwInit()) {
        std::cerr << "GLFW ERROR: Failed to initialize GLFW\n";
    }
}

// Litterly drinking Monster Energy Ultra White right now, holy Femboy starter Pack