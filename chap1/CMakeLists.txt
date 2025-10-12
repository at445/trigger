cmake_minimum_required(VERSION 3.10)

project(chap1 C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    main.cpp
    prog.cpp
    slp.cpp
    util.cpp
)

add_executable(chap1_exe ${SOURCES})

target_compile_options(chap1_exe PRIVATE -g)

set_target_properties(chap1_exe PROPERTIES OUTPUT_NAME a SUFFIX .out)

add_custom_target(clean_runtime
    COMMAND ${CMAKE_COMMAND} -E rm -f a.out
    COMMENT "Remove runtime executable"
)
