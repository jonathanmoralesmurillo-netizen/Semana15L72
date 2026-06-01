cmake_minimum_required(VERSION 4.1)

project(Semana15L72)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
        nlohmann_json
        GIT_REPOSITORY https://github.com/nlohmann/json.git
        GIT_TAG v3.11.3
)

FetchContent_MakeAvailable(nlohmann_json)

add_executable(Semana15L72
        main.cpp
)

target_link_libraries(Semana15L72 PRIVATE
        nlohmann_json::nlohmann_json
)