#include "include/readFiles.h"
#include <string>
#include <fstream>
#include <sstream>

std::string oc::vertexShader(const std::string& path) {
    std::ifstream file(path);
    std::ostringstream ss;
    ss << file.rdbuf();
    return ss.str();
}

std::string oc::fragmentShader(const std::string& path) {
    std::ifstream file(path);
    std::ostringstream ss;
    ss << file.rdbuf();
    return ss.str();
}