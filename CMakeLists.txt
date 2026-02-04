cmake_minimum_required(VERSION 3.16)

project(cpp_robot_control_sim)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(robot_sim
    src/main.cpp
    src/EventBus.cpp
    src/Robot.cpp
)


target_include_directories(robot_sim PRIVATE
    ${CMAKE_SOURCE_DIR}/include
)
