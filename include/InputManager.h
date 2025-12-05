//
// Created by peter on 12/3/25.
//

#ifndef LEXAENGINE_INPUTMANAGER_H
#define LEXAENGINE_INPUTMANAGER_H


#include <string>
#include <vector>

class InputManager {
public:
    bool loadFile(const std::string& path);
    std::vector<std::string> getLines()const;

private:
    std::vector<std::string> lines;
};
#endif //LEXAENGINE_INPUTMANAGER_H