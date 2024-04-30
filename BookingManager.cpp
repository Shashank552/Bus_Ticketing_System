#include "BookingManager.h"
#include <fstream>
#include <sstream>
#include <iomanip>
#include <iostream>

BookingManager::BookingManager(Company& comp) : company(comp) {}

bool BookingManager::bookTicket(const Trip& trip, std::string name, bool isOnline, bool isStudent, bool isMilitary, bool isMember) {
    // Check if trip has reached its maximum travelers limit
    if (tripBookings[trip.getId()] >= trip.getMaxTravelers()) {
        std::cout << "Booking failed: Trip is fully booked." << std::endl;
        return false;
    }

    Booking newBooking(trip, name, isOnline, isStudent, isMilitary, isMember);
    bookings.push_back(newBooking);
    tripBookings[trip.getId()]++;  // Increment the booking count for the trip
    std::  cout << "Booking Successfull " << "from " << trip.getSource() << " to " << trip.getDestination() << std::endl;

    std::ostringstream stream;
    stream << "Booked: " << name << " - " << trip.getSource() << " to " << trip.getDestination()
           << " | Final Price: $" << std::fixed << std::setprecision(2) << newBooking.calculatePrice();
    logs.push_back(stream.str());
    return true;
}

void BookingManager::cancelBooking(std::string name) {
    for (auto it = bookings.begin(); it != bookings.end(); ++it) {
        if (it->getName() == name) {
            tripBookings[it->getTrip().getId()]--;  // Decrement the booking count
            logs.push_back("Cancelled booking for " + name);
            std:: cout << "\n Ticket cancelled for " << name << std::endl ;
            bookings.erase(it);
            return;
        }
    }
}

void BookingManager::writeLogs(const std::string& outputFile) {
    std::ofstream outFile(outputFile, std::ios::app);  // Append mode
    if (outFile.is_open()) {
        for (const auto& log : logs) {
            outFile << log << std::endl;
        }
        outFile.close();
    } else {
        std::cerr << "Failed to open output file: " << outputFile << std::endl;
    }
}