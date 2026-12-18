set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_compile_options(-fno-exceptions)

include_directories(${CMAKE_CURRENT_SOURCE_DIR})

add_subdirectory(tools)
