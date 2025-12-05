#include "InputManager.h"
#include <fstream>
#include <iostream>

//boolean file loading and error handling
bool InputManager::loadFile(const std:: string& path) {
    std::ifstream in(path);
    if (!in) {
        std::cout << "Error opening file " << path << std::endl;
        return false;
    }
    //clearing vector data before processing (memory safety)
    lines.clear();

    //bring in the file and store inside vector
    std::string line;
    while (std::getline(in, line)) {
        lines.push_back(line);
    }
    return true;
}

std::vector<std::string> InputManager::getLines() const {
    return lines;
}
