//
// Created by mulam on 4/29/2024.
//
#include "Trip.h"
#include <iostream>
#include "BookingManager.h"
BookingManager::BookingManager(std::ofstream& outFile) : outFile_(outFile) {}
void BookingManager::bookTicket(const std::string& id, const std::string& name, const std::string& idType) {
    Trip *trip = const_cast<Trip *>(findTrip(id));
    if (trip == nullptr) {
        outFile_ << "Trip id with "<< id << " not found." << std::endl;
        return;
    }

    double price = trip->calculatePrice();
    if (idType == "student") {
        price *= 0.85;
    } else if (idType == "military") {
        price *= 0.9;
    } else if (idType == "BUS_TRIPS") {
        price *= 0.8;
    }

    //int distance = trip->getDistance();
    //double basePrice = 0.5 * distance;
    //price = std::max(price, basePrice);

    Booking booking(name, idType, *trip);
    booking.setPrice(price);

    while (!trip->addTraveler()) {
        outFile_ << "Trip_ID " << id << " is full. Please choose another trip." << std::endl;
        return;
    }

    bookings_.push_back(booking);

    outFile_ << "Booking successful." << std::endl;
    outFile_ << "NAME: " << booking.getName() << std::endl;
    outFile_ << "ID: " << booking.getID() << std::endl;
    outFile_ << "TRIP_ID: " << booking.getTrip().getID() << std::endl;
    outFile_ << "PRICE: $" << price << std::endl;
    outFile_ << "-------------------------" << std::endl;
}

void BookingManager::cancelTicket(const std::string& name) {
    // Implement canceling logic
}

void BookingManager::applyDiscount(const std::string& id, double discount) {
    // Implement discount logic
}