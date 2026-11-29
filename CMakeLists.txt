cmake_minimum_required(VERSION 3.10)

project(DeepPharma3 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(WIN32)
    add_executable(DeepPharma3 WIN32
        src/main.cpp
    )
else()
    add_executable(DeepPharma3
        src/main.cpp
    )
endif()

target_include_directories(DeepPharma3 PRIVATE
    ${PROJECT_SOURCE_DIR}/src
)
