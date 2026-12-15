#include "include/VBO.h"
#include <glad/glad.h>

GLuint oc::InitVBO() {
    GLuint VBO = 0;
    glGenBuffers(1, &VBO);

    return VBO;
}