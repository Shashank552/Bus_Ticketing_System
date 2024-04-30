#include "BookingManager.h"
#include <fstream>
#include <sstream>
#include <iomanip>
#include <iostream>

BookingManager::BookingManager(Company& comp) : company(comp) {}

bool BookingManager::bookTicket(const Trip& trip, std::string name, bool isStudent, bool isMilitary, bool isMember) {
    // Check if trip has reached its maximum travelers limit
    if (tripBookings[trip.getId()] >= trip.getMaxTravelers()) {
        std::cout << "\n!!!Booking failed. TRIP_ID " << trip.getId() << " is fully booked!!!" << std::endl;
        std:: cout << "Please enter command VIEW_TRIPS to choose another trip." << std::endl;
        return false;
    }

    Booking newBooking(trip, name, isStudent, isMilitary, isMember);
    bookings.push_back(newBooking);
    tripBookings[trip.getId()]++;  // Increment the booking count for the trip
    std::  cout << "\nBooking Successfull!!" << std::endl << newBooking.getReceipt() << std::endl;

    std::ostringstream stream;
    stream << "Booked: " << name << " - " << trip.getSource() << " to " << trip.getDestination()
           << " | Base Price: $" << trip.getDistance() * 0.5
           << " | Final Price: $" << std::fixed << std::setprecision(2) << newBooking.calculatePrice();
    logs.push_back(stream.str());
    return true;
}

void BookingManager::cancelBooking(std::string name) {
    for (auto it = bookings.begin(); it != bookings.end(); ++it) {
        if (it->getName() == name) {
            tripBookings[it->getTrip().getId()]--;  // Decrement the booking count
            logs.push_back("!!!Cancelled booking for " + name + "!!!");
            std:: cout << "!!!Ticket cancelled for " << name << "!!!" << std::endl ;
            bookings.erase(it);
            return;
        }
    }
    std:: cout << "\n!!!No ticket found with name: " << name << "!!!" <<std:: endl;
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