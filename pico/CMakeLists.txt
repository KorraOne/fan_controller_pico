set(PICO_NO_PICOTOOL 1)
set(PICO_BOARD pico)
cmake_minimum_required(VERSION 3.13)

include(pico_sdk_import.cmake)

project(fan_controller C CXX ASM)

pico_sdk_init()

add_executable(fan_controller
    src/main.c
    src/buttons.c
    src/fan.c
    src/leds.c
    src/osc.c
    src/stepper.c
)

# Include your headers
target_include_directories(fan_controller PRIVATE
    ${CMAKE_CURRENT_LIST_DIR}/include
)

target_link_libraries(fan_controller pico_stdlib)

pico_enable_stdio_usb(fan_controller 0)
pico_enable_stdio_uart(fan_controller 0)

pico_add_extra_outputs(fan_controller)
