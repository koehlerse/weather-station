cmake_minimum_required(VERSION 4.3)

set(CMAKE_TRY_COMPILE_TARGET_TYPE STATIC_LIBRARY)

include(pico_sdk_import.cmake)

project(Weather-Station C CXX ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

pico_sdk_init()

include(FetchContent)

FetchContent_Declare(
        freertos_kernel
        GIT_REPOSITORY https://github.com/raspberrypi/FreeRTOS-Kernel.git
        GIT_TAG 4f7299d6ea746b27a9dd19e87af568e34bd65b15
        GIT_SUBMODULES_RECURSE TRUE
        SOURCE_SUBDIR portable/ThirdParty/GCC/RP2350_ARM_NTZ
)

FetchContent_MakeAvailable(freertos_kernel)

add_executable(Weather-Station
        src/main.c
)

target_include_directories(Weather-Station PRIVATE
        ${CMAKE_CURRENT_LIST_DIR}/include
)

target_link_libraries(Weather-Station
        pico_stdlib
        pico_cyw43_arch_none
        FreeRTOS-Kernel-Heap4
)

pico_enable_stdio_usb(Weather-Station 1)
pico_enable_stdio_uart(Weather-Station 0)

pico_add_extra_outputs(Weather-Station)
