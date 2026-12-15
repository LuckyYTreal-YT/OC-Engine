#include "include/drawStuff.h"
#include <glad/glad.h>

void oc::drawTriangle(GLuint VAO) {
   glBindVertexArray(VAO);
   glDrawArrays(GL_TRIANGLES, 0, 3);
   glBindVertexArray(0);
}