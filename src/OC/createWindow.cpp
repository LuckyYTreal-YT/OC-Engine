#define GLFW_INCLUDE_NONE

#include <GLFW/glfw3.h>
#include <glad/glad.h>
#include <iostream>
#include <cmath>
#include "createWindow.h"

void ocMinor::InitWindow() {

    GLfloat vertices[] = {
        -0.5f, -0.5f * float(sqrt(3)) / 3, 0.0f,
        0.5f, -0.5f * float(sqrt(3)) / 3, 0.0f,
        0.0f, 0.5f * float(sqrt(3)) * 2 / 3, 0.0f
    };

    int glfwInitResult =  glfwInit();

    if (glfwInitResult != GLFW_TRUE) {
        std::cerr << "GLFW Init: failed to initialize GLFW\n";
        return;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    GLFWwindow* window = glfwCreateWindow(1280, 720, "OC-Engine", nullptr, nullptr);

    if (window == nullptr) {
        std::cerr << "GLFW Window: failed to create window\n";
        return;
    }

    glfwMakeContextCurrent(window);

    int gladLoader = gladLoadGLLoader((GLADloadproc) glfwGetProcAddress);

    if (gladLoader == 0) {
        std::cerr << "GLAD Load: failed to load glad\n";
        glfwDestroyWindow(window);
        glfwTerminate();
        return;
    }

    while (!glfwWindowShouldClose(window)) {
        glfwSwapBuffers(window);
        glfwPollEvents();
        glClearColor(0.30f, 0.55f, 0.20f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
    }

    glfwTerminate();
}
