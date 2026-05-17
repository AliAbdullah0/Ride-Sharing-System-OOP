cmake_minimum_required(VERSION 4.1)
project(OOP_Project_2nd_Semester)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(OOP_Project_2nd_Semester
        Driver.cpp
        Driver.h
        Passenger.cpp
        Passenger.h
        Trip.cpp
        Trip.h
        Utils.cpp
        Utils.h
        Vehicle.cpp
        Vehicle.h
        main.cpp)
