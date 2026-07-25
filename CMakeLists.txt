cmake_minimum_required(VERSION 3.20)
project(AstraCore VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(AstraCore 
src/main.cpp
src/version.cpp
src/logger.cpp
)
target_include_directories(AstraCore PRIVATE ${PROJECT_SOURCE_DIR}/include)
target_compile_options(AstraCore PRIVATE -Wall -Wextra -Wpedantic)
