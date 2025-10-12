cmake_minimum_required(VERSION 3.10)

project(chap1 C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

set(SOURCES
    main.c
    prog1.c
    slp.c
    util.c
)

add_executable(chap1_exe ${SOURCES})

target_compile_options(chap1_exe PRIVATE -g)

set_target_properties(chap1_exe PROPERTIES OUTPUT_NAME a SUFFIX .out)

add_custom_target(clean_runtime
    COMMAND ${CMAKE_COMMAND} -E rm -f a.out
    COMMENT "Remove runtime executable"
)
