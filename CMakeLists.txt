cmake_minimum_required(VERSION 3.16)
project(HelloClion)

set(CMAKE_CXX_STANDARD 14)

if(MSVC)
    add_compile_options(/utf-8)
elseif(MINGW)
    add_compile_options(
        -finput-charset=UTF-8
        -fexec-charset=UTF-8
        -include
        "${CMAKE_CURRENT_SOURCE_DIR}/ConsoleUtf8.h"
    )
endif()

add_executable(HelloTabnine HelloTabnine.cpp)
add_executable(SimilarBinaryTree SimilarBinaryTree.cpp)
add_executable(DoublyLinkedList DoublyLinkedList.cpp)
