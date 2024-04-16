//
// Created by shashank mangalapally on 27/03/24.
//

#include "Company.h"

#include <iostream>

void Company::addTrip(const Trip& trip) {
    trips_.push_back(trip);
}

void Company::removeTrip(const std::string& id) {
    for (auto it = trips_.begin(); it != trips_.end(); ++it) {
        if (it->getID() == id) {
            trips_.erase(it);
            return;
        }
    }
}

const Trip* Company::findTrip(const std::string& id) const {
    for (const auto& trip : trips_) {
        if (trip.getID() == id) {
            return &trip;
        }
    }
    return nullptr;
}

const std::vector<Booking>& Company::getBookings() const {
    return bookings_;
}

void Company::bookTicket(const std::string& id, const std::string& name, const std::string& idType) {
    const Trip* trip = findTrip(id);
    if (trip == nullptr) {
        std::cout << "Trip not found." << std::endl;
        return;
    }

    double price = trip->getPrice();
    if (idType == "student") {
        price *= 0.85;
    } else if (idType == "military") {
        price *= 0.9;
    } else if (idType == "BUS_TRIPS") {
        price *= 0.8;
    }

    Booking booking(name, idType, *trip);
    booking.setPrice(price);
    bookings_.push_back(booking);

    std::cout << "Booking successful. Total price: $" << price << std::endl;
}

void Company::cancelTicket(const std::string& id) {
    for (auto it = bookings_.begin(); it != bookings_.end(); ++it) {
        if (it->getID() == id) {
            bookings_.erase(it);
            return;
        }
    }
}

void Company::applyDiscount(const std::string& id, double discount) {
    for (auto& booking : bookings_) {
        if (booking.getID() == id) {
            booking.applyDiscount(discount);
            return;
        }
    }
}

void Company::printTrips() const {
    for (const auto& trip : trips_) {
        std::cout << "ID: " << trip.getID() << std::endl;
        std::cout << "Source: " << trip.getSource() << std::endl;
        std::cout << "Destination: " << trip.getDestination() << std::endl;
        std::cout << "Distance: " << trip.getDistance() << " miles" << std::endl;
        std::cout << "Driver: " << trip.getDriver() << std::endl;
        std::cout << "Bus Model: " << trip.getBusModel() << std::endl;
        std::cout << "Max Travelers: " << trip.getMaxTravelers() << std::endl;
        std::cout << "Current Travelers: " << trip.getCurrentTravelers() << std::endl;
        std::cout << "Price: $" << trip.getPrice() << std::endl;
        std::cout << "-------------------------" << std::endl;
    }
}
