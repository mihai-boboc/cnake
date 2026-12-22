cmake_minimum_required(VERSION 4.4)
project(cnake)

set(CMAKE_CXX_STANDARD 20)

find_package(Curses REQUIRED)

add_executable(cnake src/main.cpp
        src/Game.cpp
        include/Game.h
        src/GameRenderer.cpp
        include/GameRenderer.h
        src/models/Snake.cpp
        src/models/Food.cpp
        src/models/GameState.cpp
)

target_link_libraries(cnake PRIVATE ${CURSES_LIBRARIES})
target_include_directories(cnake PRIVATE ${CURSES_INCLUDE_DIRS})
