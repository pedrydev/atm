cmake_minimum_required(VERSION 4.0)
project(atm)

set(CMAKE_CXX_STANDARD 20)

add_executable(atm main.cpp
        auth/auth.cpp
        auth/storage.cpp
        console/console.cpp
        logging/logger.cpp
        atm/storage.cpp
        atm/atm.cpp)
