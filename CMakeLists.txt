cmake_minimum_required(VERSION 3.10)
project(LexaEngine)

set(CMAKE_CXX_STANDARD 17)

# Header files are in include/
include_directories(include)

# Source files
set(SOURCES
        src/main.cpp
        src/InputManager.cpp
        src/Normalizer.cpp
        src/Analyzer.cpp
        src/OutputManager.cpp
        include/InputManager.h
        include/Normalizer.h
        include/Analyzer.h
        include/OutputManager.h
        src/InputManager.cpp
        src/Normalizer.cpp
        src/Analyzer.cpp
        src/OutputManager.cpp
)

add_executable(LexaEngine ${SOURCES})
