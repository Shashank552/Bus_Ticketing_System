/**
 * @file Company.cpp
 * @brief Implementation of the Company class methods.
 */

#include "Company.h"

#include <iostream>

Company::Company(std::ofstream& outFile) : outFile_(outFile) {}

/**
 * @brief Adds a new trip to the company's list of trips.
 * @param trip The trip to be added.
 */
/*void Company::addTrip(const Trip& trip) {
    trips_.push_back(trip);
}
*/
/**
 * @brief Removes a trip from the company's list of trips based on its ID.
 * @param id The ID of the trip to be removed.
 */

/*void Company::removeTrip(const std::string& id) {
    for (auto it = trips_.begin(); it != trips_.end(); ++it) {
        if (it->getID() == id) {
            trips_.erase(it);
            return;
        }
    }
}*/

/**
 * @brief Finds a trip in the company's list of trips based on its ID.
 * @param id The ID of the trip to find.
 * @return A pointer to the found trip, or nullptr if not found.
 */
/*const Trip* Company::findTrip(const std::string& id) const {
    for (const auto& trip : trips_) {
        if (trip.getID() == id) {
            return &trip;
        }
    }
    return nullptr;
}
*/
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
/*void Company::bookTicket(const std::string& id, const std::string& name, const std::string& idType) {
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
        outFile_ << "Trip_id  " << id << " is full. Please choose another trip." << std::endl;
        return;
    }

    bookings_.push_back(booking);

    outFile_ << "Booking successful." << std::endl;
    outFile_ << "NAME: " << booking.getName() << std::endl;
    outFile_ << "ID: " << booking.getID() << std::endl;
    outFile_ << "TRIP_ID: " << booking.getTrip().getID() << std::endl;
    outFile_ << "PRICE: $" << price << std::endl;
    outFile_ << "-------------------------" << std::endl;
}*/

/**
 * @brief Cancels a ticket for a trip.
 * @param id The ID of the booking to cancel.
 */
/*void Company::cancelTicket(const std::string& name) {
    for (auto it = bookings_.begin(); it != bookings_.end(); ++it) {
        if (it->getName() == name) {
            const std::string& tripId = it->getTrip().getID();
            for (auto tripIt = trips_.begin(); tripIt != trips_.end(); ++tripIt) {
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
    outFile_ << "-------------------------" << std::endl;

}*/

/**
 * @brief Applies a discount to the price of a booked trip.
 * @param id The ID of the booked trip.
 * @param discount The discount percentage to apply.
 */
/*void Company::applyDiscount(const std::string& id, double discount) {
    for (auto& booking : bookings_) {
        if (booking.getID() == id) {
            booking.applyDiscount(discount);
            return;
        }
    }
}*/
/**
 * @brief Prints information about all trips managed by the company.
 */
void Company::printTrips() const {
    for (const auto& trip : trips_) {
        outFile_ << "ID: " << trip.getID() << std::endl;
        outFile_ << "Source: " << trip.getSource() << std::endl;
        outFile_ << "Destination: " << trip.getDestination() << std::endl;
        outFile_ << "Distance: " << trip.getDistance() << " miles" << std::endl;
        outFile_ << "Driver: " << trip.getDriver() << std::endl;
        outFile_ << "Bus Model: " << trip.getBusModel() << std::endl;
        outFile_ << "Max Travelers: " << trip.getMaxTravelers() << std::endl;
        outFile_ << "Current Travelers: " << trip.getCurrentTravelers() << std::endl;
        outFile_ << "Price: $" << trip.calculatePrice() << std::endl;
        outFile_ << "-------------------------" << std::endl;
    }
}