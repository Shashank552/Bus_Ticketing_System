/**
 * @file booking.cpp
 * @brief Implementation of the Booking class methods.
 */

#include "booking.h"

/**
 * @brief Constructor for the Booking class.
 * @param name The name of the booking.
 * @param id The ID of the booking.
 * @param trip The trip associated with the booking.
 */
Booking::Booking(const std::string& name, const std::string& id, const Trip& trip)
        : name_(name), id_(id), trip_(trip), price_(trip.calculatePrice()) {}

/**
 * @brief Getter for the name of the booking.
 * @return The name of the booking.
 */

/**
 * @brief Getter for the ID of the booking.
 * @return The ID of the booking.
 */
std::string Booking::getID() const {
    return id_;
}

/**
 * @brief Getter for the trip associated with the booking.
 * @return A reference to the trip associated with the booking.
 */
const Trip& Booking::getTrip() const {
    return trip_;
}

/**
 * @brief Getter for the price of the booking.
 * @return The price of the booking.
 */
double Booking::getPrice() const {
    return price_;
}

std::string Booking::getName() const {
    return name_;
}

/**
 * @brief Setter for the name of the booking.
 * @param name The name of the booking.
 */
/*void Booking::setName(const std::string& name) {
    name_ = name;
}*/

/**
 * @brief Setter for the ID of the booking.
 * @param id The ID of the booking.
 */
/*void Booking::setID(const std::string& id) {
    id_ = id;
}*/

/**
 * @brief Setter for the trip associated with the booking.
 * @param trip The trip associated with the booking.
 */
/*void Booking::setTrip(const Trip& trip) {
    trip_ = trip;
}*/

/**
 * @brief Setter for the price of the booking.
 * @param price The price of the booking.
 */
void Booking::setPrice(double price) {
    price_ = price;
}

/**
 * @brief Applies a discount to the price of the booking.
 * @param discount The discount to be applied (in percentage).
 */
void Booking::applyDiscount(double discount) {
    price_ -= price_ * (discount / 100);
}