#pragma once

#include <glad/glad.h>
#include <vector>

namespace oc {
    GLuint InitVAO(const std::vector<GLfloat>& vertices, GLuint VBO);
}