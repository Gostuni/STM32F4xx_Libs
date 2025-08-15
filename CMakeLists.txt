cmake_minimum_required(VERSION 3.30.5)

project(STM32F4xx LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(STM32F4xx
    main.c
    startup_STM32F4xx.s
)

target_include_directories(STM32F4xx PRIVATE
    ${CMAKE_SOURCE_DIR}/include
)

target_link_options(STM32F4xx PRIVATE
    -T${CMAKE_SOURCE_DIR}/STM32F4xx.ld
)