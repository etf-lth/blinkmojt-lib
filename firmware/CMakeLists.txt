cmake_minimum_required(VERSION 3.20)

project(
    blinkmojt
    VERSION 1.0
    LANGUAGES C ASM
)



### Build firmware for target ###

# create compile commands database and make a symbolic link in top dir
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
file(CREATE_LINK
    "${CMAKE_BINARY_DIR}/compile_commands.json"
    "${CMAKE_SOURCE_DIR}/compile_commands.json"
    SYMBOLIC
)

# Not the best practice to use this, but this is just a small project (tm)
aux_source_directory(src SRC)

add_library(${PROJECT_NAME} STATIC ${SRC})

### Extras ###

if (NOT WIN32)
    string(ASCII 27 Esc)
    set(ColourReset "${Esc}[m")
    set(Green       "${Esc}[32m")
endif()

message(STATUS "${Green}MCU:        ${MCU}${ColourReset}")
message(STATUS "${Green}F_CPU:      ${F_CPU}${ColourReset}")

