#pragma once

#include <glad/glad.h>

namespace oc {
    GLuint createVertexShader(const char* vertexShaderSourcePtr);
    GLuint createFragmentShader(const char* fragmentShaderSourcePtr);

    GLuint createShaderProgram(
        GLuint vertexShader,
        GLuint fragmentShader
    );
}