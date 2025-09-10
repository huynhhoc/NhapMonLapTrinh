
cmake_minimum_required(VERSION 3.13)
project(nmlt_intro_c C)
set(CMAKE_C_STANDARD 11)
add_executable(app placeholder.c)

# target to compile and run a single file quickly:
add_custom_target(run_one
    COMMAND ${CMAKE_C_COMPILER} -std=c11 -O2 -Wall -Wextra ${INPUT} -o app && ./app
    WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
)
