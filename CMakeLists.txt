cmake_minimum_required(VERSION 3.27)
project(BusTicketingSystem)

set(CMAKE_CXX_STANDARD 17)

add_executable(BusTicketingSystem main.cpp
        Trip.cpp
        Trip.h
        Booking.cpp
        Booking.h
        Company.h
        Company.cpp
        BookingManager.cpp
        BookingManager.h
        TripManager.cpp
        TripManager.h
        BookingManager.cpp
)
