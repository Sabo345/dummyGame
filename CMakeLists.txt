cmake_minimum_required(VERSION 4.0)

project (dummyGame)

add_subdirectory(thirdparty/raylib-5.0)
add_subdirectory(thirdparty/imgui-docking)
add_subdirectory(thirdparty/rlImGui)

file(GLOB_RECURSE MY_SOURCES
CONFIGURE_DEPENDS
"${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")

add_executable(dummyGame src/main.cpp)

target_link_libraries(
dummyGame
PRIVATE
raylib
imgui
rlimgui
)
