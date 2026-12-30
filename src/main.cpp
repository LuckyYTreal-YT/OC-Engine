#include <iostream>
#include <GLFW/glfw3.h>
#include "include/glfw.h"

int main() {

    oc::InitGLFW();
    GLFWwindow* window = oc::createWindow();

    glfwMakeContextCurrent(window);

    glClearColor(0.0f, 0.5f, 1.0f, 1.0f);

    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();
        glfwSwapBuffers(window);

        glClear(GL_COLOR_BUFFER_BIT);
    }

    // clean up

    glfwTerminate(); // terminate GLFW for cleanup

    return 0;
}