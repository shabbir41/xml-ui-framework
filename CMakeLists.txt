cmake_minimum_required(VERSION 3.12) # Bumped to 3.12 for better pybind11 support
project(xml-ui-framework)

# 1. Standard C++ Setup
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 2. Bring in pybind11
# Make sure pybind11 is located at third_party/pybind11
add_subdirectory(third_party/pybind11)

# 3. List your source files
set(SOURCES 
    main.cpp
    src/XmlLoader.cpp
    src/Validator.cpp
    src/Executor.cpp
    src/CommandBackend.cpp
    third_party/tinyxml2/tinyxml2.cpp
)

# 4. Define the executable
add_executable(app ${SOURCES})

# 5. Define include directories for THIS specific target
target_include_directories(app PRIVATE 
    include 
    third_party/tinyxml2
)

# 6. Link Python Embedding to your app
# This handles the Python headers and libraries automatically
target_link_libraries(app PRIVATE pybind11::embed)