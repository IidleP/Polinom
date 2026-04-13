cmake_minimum_required(VERSION 3.15)
project(Polinom)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_definitions(-DANTLR4CPP_EXPORTS)

set(ANTLR_INCLUDE_DIR "D:/repos/Polinom/Polinom/ANTLR/antlr4-4.13.2/runtime/Cpp/runtime/src")
set(ANTLR_SOURCE_DIR "D:/repos/Polinom/Polinom/ANTLR/antlr4-4.13.2/runtime/Cpp/runtime/src")

file(GLOB_RECURSE ANTLR_SOURCES "${ANTLR_SOURCE_DIR}/*.cpp")

file(GLOB GENERATED_SOURCES "generated/*.cpp")
file(GLOB YOUR_SOURCES "src/*.cpp")

set(SOURCES ${YOUR_SOURCES} ${GENERATED_SOURCES} ${ANTLR_SOURCES})

include_directories(
    "include"
    "generated"
    ${ANTLR_INCLUDE_DIR}
)

add_executable(polinom ${SOURCES})