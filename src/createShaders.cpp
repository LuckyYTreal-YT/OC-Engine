#include "include/createShader.h"
#include <glad/glad.h>
#include <iostream>

GLuint oc::createVertexShader(const char* vertexShaderSource) {
    GLuint shader = glCreateShader(GL_VERTEX_SHADER);

    glShaderSource(shader, 1, &vertexShaderSource, nullptr);
    glCompileShader(shader);

    GLint success;
    char infoLog[512];

    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);

    if (!success) {
        glGetShaderInfoLog(shader, 512, nullptr, infoLog);
        std::cerr << "VERTEX SHADER ERROR: " << infoLog << '\n';
    }

    return shader;
}

GLuint oc::createFragmentShader(const char* fragmentShaderSource) {
    GLuint shader = glCreateShader(GL_FRAGMENT_SHADER);

    glShaderSource(shader, 1, &fragmentShaderSource, nullptr);
    glCompileShader(shader);

    GLint success;
    char infoLog[512];

    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);

    if (!success) {
        glGetShaderInfoLog(shader, 512, nullptr, infoLog);
        std::cerr << "FRAGMENT SHADER ERROR: " << infoLog << '\n';
    }

    return shader;
}

GLuint oc::createShaderProgram(GLuint vertexShader, GLuint fragmentShader) {
    GLuint program = glCreateProgram();

    glAttachShader(program, vertexShader);
    glAttachShader(program, fragmentShader);
    glLinkProgram(program);

    GLint success;
    char infoLog[512];

    glGetProgramiv(program, GL_LINK_STATUS, &success);

    if (!success) {
        glGetProgramInfoLog(program, 512, nullptr, infoLog);
        std::cerr << "SHADER LINK ERROR: " << infoLog << '\n';
    }

    return program;
}