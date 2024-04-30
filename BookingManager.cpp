//
// Created by mulam on 4/29/2024.
//
#include "Trip.h"
#include "TripManager.h"
#include <iostream>
#include "BookingManager.h"

BookingManager::BookingManager(TripManager& tripManager, std::ofstream& outFile): tripManager(tripManager), outFile_(outFile){}
std::vector<Booking>& BookingManager::getBookings() {
    return bookings_;
}
void BookingManager::bookTicket(const std::string& id, const std::string& name, const std::string& idType) {
    Trip* trip = tripManager.findTripById(id);
    if (trip == nullptr) {
        outFile_ << "TRIP_ID: " << id << " not found. " << name << std::endl;
        outFile_ << "-------------------------" << std::endl;
        return;
    }

    if (trip->getCurrentTravelers() >= trip->getMaxTravelers()) {
        outFile_ << "TRIP_ID: " << id << " is full. Cannot book ticket. " << name<< std::endl;
        outFile_ << "-------------------------" << std::endl;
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

    Booking booking(name, idType, *trip);
    booking.setPrice(price);

 /*   bool success = false;
    while (!success) {
        if (trip->addTraveler()) {
            success = true;
            break;
        }
        outFile_ << "Trip is full. Please choose another trip or enter 'q' to quit." << std::endl;
        outFile_ << "-------------------------" << std::endl;
        std::string input;
        std::cin >> input;
        if (input == "q") {
            return;
        }
        trip = tripManager.findTripById(input);
        if (trip == nullptr) {
            outFile_ << "Trip not found. Please try again." << std::endl;
            outFile_ << "-------------------------" << std::endl;
        }
    }*/
    trip->addTraveler();
    bookings_.push_back(booking);
    outFile_ << "Booking successful." << std::endl;
    outFile_ << "NAME: " << booking.getName() << std::endl;
    outFile_ << "ID: " << booking.getID() << std::endl;
    outFile_ << "TRIP_ID: " << booking.getTrip().getID() << std::endl;
    outFile_ << "PRICE: $" << booking.getPrice() << std::endl;
    outFile_ << "-------------------------" << std::endl;
}

void BookingManager::cancelTicket(const std::string& name) {
    for (auto it = bookings_.begin(); it != bookings_.end(); ++it) {
        if (it->getName() == name) {
            const std::string &tripId = it->getTrip().getID();
            for (auto tripIt = tripManager.getTrips().begin(); tripIt != tripManager.getTrips().end(); ++tripIt) {
                if (tripIt->getID() == tripId) {
                    tripIt->removeTraveler();
                    break;
                }
            }
            bookings_.erase(it);
            outFile_ << "Ticket canceled successfully. " << name << " with Trip_ID: " << tripId << std::endl;
            outFile_ << "-------------------------" << std::endl;

            return;

        }
    }
    outFile_ << "Booking not found." << std::endl;
    outFile_ << "-------------------------"<<std::endl;
}

void BookingManager::applyDiscount(const std::string& id, double discount) {
    for (auto& booking : bookings_) {
        if (booking.getID() == id) {
            booking.applyDiscount(discount);
            return;
        }
    }
}