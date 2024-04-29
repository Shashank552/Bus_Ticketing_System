/**
 * @file Company.cpp
 * @brief Implementation of the Company class methods.
 */

#include "Company.h"

#include <iostream>

/**
 * @brief Adds a new trip to the company's list of trips.
 * @param trip The trip to be added.
 */
void Company::addTrip(const Trip& trip) {
    trips_.push_back(trip);
}

/**
 * @brief Removes a trip from the company's list of trips based on its ID.
 * @param id The ID of the trip to be removed.
 */
void Company::removeTrip(const std::string& id) {
    for (auto it = trips_.begin(); it != trips_.end(); ++it) {
        if (it->getID() == id) {
            trips_.erase(it);
            return;
        }
    }
}

/**
 * @brief Finds a trip in the company's list of trips based on its ID.
 * @param id The ID of the trip to find.
 * @return A pointer to the found trip, or nullptr if not found.
 */
const Trip* Company::findTrip(const std::string& id) const {
    for (const auto& trip : trips_) {
        if (trip.getID() == id) {
            return &trip;
        }
    }
    return nullptr;
}

/**
 * @brief Retrieves the list of bookings made with the company.
 * @return A constant reference to the vector of bookings.
 */
const std::vector<Booking>& Company::getBookings() const {
    return bookings_;
}

/**
 * @brief Books a ticket for a trip.
 * @param id The ID of the trip.
 * @param name The name of the passenger.
 * @param idType The identification type of the passenger.
 */
void Company::bookTicket(const std::string& id, const std::string& name, const std::string& idType) {
    Trip *trip = const_cast<Trip *>(findTrip(id));
    if (trip == nullptr) {
        std::cout << "Trip not found." << std::endl;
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
        std::cout << "Trip is full. Please choose another trip." << std::endl;
        return;
    }

    bookings_.push_back(booking);

    std::cout << "Booking successful. Total price: $" << price << std::endl;
}

/**
 * @brief Cancels a ticket for a trip.
 * @param id The ID of the booking to cancel.
 */
/*void Company::cancelTicket(const std::string& id) {
    for (auto it = bookings_.begin(); it != bookings_.end(); ++it) {
        if (it->getID() == id) {
            bookings_.erase(it);
            return;
        }
    }
}*/


/**
 * @brief Applies a discount to the price of a booked trip.
 * @param id The ID of the booked trip.
 * @param discount The discount percentage to apply.
 */
void Company::applyDiscount(const std::string& id, double discount) {
    for (auto& booking : bookings_) {
        if (booking.getID() == id) {
            booking.applyDiscount(discount);
            return;
        }
    }
}

/**
 * @brief Prints information about all trips managed by the company.
 */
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