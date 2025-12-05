#include <iostream>
#include "InputManager.h"
#include "Normalizer.h"

int main() {

    InputManager input;
    Normalizer normalizer;

    // call the loadFile()
    if (!input.loadFile("sample.txt")) {
        std::cout << "Failed to load file" << std::endl;
        return 1;
    }

    // call getLines()
    auto rawlines = input.getLines();

    //Normalize lines
    auto cleanedLines = normalizer.normalize(rawlines);

    // Print lines
    for (const auto& line: cleanedLines) {
        std::cout << line << std::endl;
    }

    return 0;
}