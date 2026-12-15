#include "include/initGLAD.h"
#include <iostream>
#include <glad/glad.h>
#include <GLFW/glfw3.h>
void oc::InitGLAD() {
    if (!gladLoadGLLoader(reinterpret_cast<GLADloadproc>(glfwGetProcAddress))) {
        std::cerr << "GLAD ERROR: Failed to load GLAD\n";
    }
}