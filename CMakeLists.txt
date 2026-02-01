cmake_minimum_required(VERSION 3.10)
project(xml-ui-framework)

# Specify the C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Define include directories (the -I flags)
include_directories(include third_party/tinyxml2)

# List all your source files
set(SOURCES 
    main.cpp
    src/XmlLoader.cpp
    src/Validator.cpp
    src/Executor.cpp
    src/ConsoleBackend.cpp
    third_party/tinyxml2/tinyxml2.cpp
)

# Define the executable and its source files
add_executable(app ${SOURCES})