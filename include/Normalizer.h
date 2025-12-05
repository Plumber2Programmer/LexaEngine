//
// Created by peter on 12/3/25.
//

#ifndef LEXAENGINE_NORMALIZER_H
#define LEXAENGINE_NORMALIZER_H

#include <string>
#include <sstream>
#include <vector>

class Normalizer {
public:
    std::vector<std::string> normalize(const std::vector<std::string>& rawlines) const;

private:
    std::string normalizeLine(const std::string& line)const;
};

#endif //LEXAENGINE_NORMALIZER_H