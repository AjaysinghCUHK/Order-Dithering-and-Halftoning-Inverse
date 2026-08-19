cmake_minimum_required(VERSION 3.10)

project(OrderDitheringAndHalftoningInverse LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(order_dither
    demo.cpp
    dither.cpp
    inverse.cpp
    bmp.cpp
)

target_include_directories(order_dither PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

if (MSVC)
    target_compile_options(order_dither PRIVATE /W4)
else()
    target_compile_options(order_dither PRIVATE -Wall -Wextra -Wpedantic)
endif()

if (true)
    # debug: AddressSanitizer
    if (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
        target_compile_options(order_dither PRIVATE
            -fsanitize=address,undefined
            -fno-omit-frame-pointer
            -g
        )

        target_link_options(order_dither PRIVATE
            -fsanitize=address,undefined
        )
    endif()
endif()
