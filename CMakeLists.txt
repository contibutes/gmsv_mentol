cmake_minimum_required(VERSION 3.14)
project(gmsv_mentol VERSION 1.3.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

# Garry's Mod Lua Interface
include_directories(${CMAKE_SOURCE_DIR}/include)

add_library(gmsv_mentol SHARED
    src/main.cpp
    src/mentol_optimizer.cpp
    src/networking.cpp
    src/physics_batcher.cpp
    src/diagnostics.cpp
)

set_target_properties(gmsv_mentol PROPERTIES
    OUTPUT_NAME "gmsv_mentol"
    PREFIX ""
    SUFFIX "_win32.dll"  # Change to ".so" for Linux when building
)

target_compile_definitions(gmsv_mentol PRIVATE
    GMOD_MODULE
)

# Release optimizations
if(CMAKE_BUILD_TYPE STREQUAL "Release")
    target_compile_options(gmsv_mentol PRIVATE -O3 -march=native -flto)
endif()

message(STATUS "gmsv_mentol build configured - minty fresh performance incoming")