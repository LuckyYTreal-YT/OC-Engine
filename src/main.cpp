#include <string>
#include <vector>
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include "funtionLoops.h"
#include "initGLAD.h"
#include "window.h"
#include "InitGLFW.h"
#include "readFiles.h"
#include "vertices.h"
#include <iostream>
#include "createShader.h"
#include "drawStuff.h"
#include "VAO.h"
#include "VBO.h"

int main() {

    std::string vertexShaderSource = oc::vertexShader("shaders/default.vert");
    std::string fragmentShaderSource = oc::fragmentShader("shaders/default.frag");

    const char* vertexShaderSourcePtr = vertexShaderSource.c_str();
    const char* fragmentShaderSourcePtr = fragmentShaderSource.c_str();

    std::vector<GLfloat> vertices = oc::vertices();

    oc::InitGLFW();
    GLFWwindow* window = oc::createWindow();

    glfwMakeContextCurrent(window);
    oc::InitGLAD();

    GLuint vertexShader = oc::createVertexShader(vertexShaderSourcePtr);
    GLuint fragmentShader = oc::createFragmentShader(fragmentShaderSourcePtr);
    GLuint VBO = oc::InitVBO();
    GLuint VAO = oc::InitVAO(vertices, VBO);

    GLuint shaderProgram =
    oc::createShaderProgram(vertexShader, fragmentShader);

    glClearColor(0.196f,0.804f,0.196f,1.0f);

    while (!glfwWindowShouldClose(window)) {
        oc::functionLoops(window);
        glUseProgram(shaderProgram);
        oc::drawTriangle(VAO);
        glfwSwapBuffers(window);
    }

    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);
    glDeleteBuffers(1, &VBO);
    glDeleteProgram(shaderProgram);

    glfwDestroyWindow(window);
    glfwTerminate();
    return 0;
}
