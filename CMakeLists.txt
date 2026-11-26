cmake_minimum_required(VERSION 3.12)
project(Raytracer_theVulkanPuzzle)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED On)

# needed packages
find_package(glfw3 REQUIRED)

include_directories(src)

add_executable(RaytracerPuzzle src/main.cpp)

target_link_libraries(RaytracerPuzzle glfw)
