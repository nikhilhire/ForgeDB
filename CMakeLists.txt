cmake_minimum_required(VERSION 3.20)

project(ForgeDB)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(ForgeDB
    src/main.cpp
    src/Record.cpp
    src/StorageManager.cpp
)