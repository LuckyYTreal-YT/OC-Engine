#include "include/vertices.h"
#include <vector>

std::vector<GLfloat> oc::vertices() {
    return {
        -0.5f, -0.5f, 0.0f,
         0.5f, -0.5f, 0.0f,
         0.0f,  0.5f, 0.0f
    };
}