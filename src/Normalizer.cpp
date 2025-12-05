#include "Normalizer.h"
#include <iostream>
#include <cctype>


// PRIVATE helper function: normalize a single line
std::string Normalizer::normalizeLine(const std::string& line) const {
    std::string output;

    for (unsigned char ch : line) {
        if (std::isalpha(ch)) {
            output += std::tolower(ch);
        }
    }

    return output;
}

// PUBLIC function: normalize all lines
std::vector<std::string> Normalizer::normalize(const std::vector<std::string>& rawLines) const {
    std::vector<std::string> result;
    result.reserve(rawLines.size());

    for (const auto& line : rawLines) {
        result.push_back(normalizeLine(line));
    }

    return result;
}
