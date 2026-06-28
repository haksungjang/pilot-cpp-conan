cmake_minimum_required(VERSION 3.20)
project(pilot_cpp_conan CXX)
set(CMAKE_CXX_STANDARD 17)

find_package(fmt REQUIRED)
find_package(spdlog REQUIRED)
find_package(nlohmann_json REQUIRED)

add_executable(pilot src/main.cpp)
target_link_libraries(pilot fmt::fmt spdlog::spdlog nlohmann_json::nlohmann_json)
