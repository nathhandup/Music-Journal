cmake_minimum_required (
    VERSION 3.16
)
project (
    Project 
    VERSION 0.1.0
    DESCRIPTION "Music Journal with automatic Binary Save"
    LANGUAGES CXX
)

get_filename_component(SRC_DIR "${CMAKE_CURRENT_SOURCE_DIR}/" REALPATH)

file(GLOB_RECURSE PROJECT_SOURCES
    CMAKE_CONFIGURE_DEPENDS
    "${SRC_DIR}/src/*.cpp"
)

#name, source
add_executable(export ${PROJECT_SOURCES})

target_include_directories(export
    PRIVATE 
    "${SRC_DIR}/include/music-journal"
)

# set c++ standard
target_compile_features(export PRIVATE cxx_std_17)

target_compile_definitions(export PRIVATE HELLO=3)

target_compile_options(export PRIVATE
    $<$<CXX_COMPILER_ID:MSVC>:>
    $<$<NOT:$<CXX_COMPILER_ID:MSVC>>: -Wall -Wextra -Wpedantic -Werror -O0>
)

#cmake -B build
#cmake --build build