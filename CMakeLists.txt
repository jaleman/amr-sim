cmake_minimum_required(VERSION 3.20)
project(AMRSim VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find required packages
find_package(box2d CONFIG REQUIRED)
find_package(nlohmann_json CONFIG REQUIRED)
find_package(Eigen3 CONFIG REQUIRED)
find_package(Catch2 3 CONFIG REQUIRED)

# Conditionally find Crow for native builds only
if(NOT EMSCRIPTEN)
    find_package(Crow CONFIG REQUIRED)
endif()

# Add subdirectories
add_subdirectory(engine)

# Add server only for native builds
if(NOT EMSCRIPTEN)
    add_subdirectory(server)
endif()

# Enable testing
enable_testing()