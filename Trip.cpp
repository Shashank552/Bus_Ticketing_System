/**
 * @file trip.cpp
 * @brief Implementation of the Trip class methods.
 */

#include "trip.h"

/**
 * @brief Constructor for the Trip class.
 * @param source The source of the trip.
 * @param destination The destination of the trip.
 * @param distance The distance of the trip.
 * @param driver The driver of the trip.
 * @param busModel The model of the bus for the trip.
 * @param maxTravelers The maximum number of travelers allowed for the trip.
 */
Trip::Trip(const std::string& source, const std::string& destination, int distance,
           const std::string& driver, const std::string& busModel, int maxTravelers, double pricePerMile)
        : id_(""), source_(source), destination_(destination), distance_(distance),
          driver_(driver), busModel_(busModel), maxTravelers_(maxTravelers),
          currentTravelers_(0), pricePerMile_(pricePerMile) {}

/**
 * @brief Getter for the source of the trip.
 * @return The source of the trip.
 */
std::string Trip::getSource() const {
    return source_;
}

/**
 * @brief Getter for the destination of the trip.
 * @return The destination of the trip.
 */
std::string Trip::getDestination() const {
    return destination_;
}

/**
 * @brief Getter for the distance of the trip.
 * @return The distance of the trip.
 */
int Trip::getDistance() const {
    return distance_;
}

/**
 * @brief Getter for the driver of the trip.
 * @return The driver of the trip.
 */
std::string Trip::getDriver() const {
    return driver_;
}

/**
 * @brief Getter for the bus model of the trip.
 * @return The bus model of the trip.
 */
std::string Trip::getBusModel() const {
    return busModel_;
}

/**
 * @brief Getter for the maximum number of travelers allowed for the trip.
 * @return The maximum number of travelers allowed for the trip.
 */
int Trip::getMaxTravelers() const {
    return maxTravelers_;
}

/**
 * @brief Getter for the current number of travelers on the trip.
 * @return The current number of travelers on the trip.
 */
int Trip::getCurrentTravelers() const {
    return currentTravelers_;
}

/**
 * @brief Getter for the price of the trip.
 * @return The price of the trip.
 */
double Trip::getPrice() const {
    return price_;
}

double Trip::calculatePrice() const {
    return distance_ * 0.5;
}

/**
 * @brief Setter for the source of the trip.
 * @param source The source of the trip.
 */
/*void Trip::setSource(const std::string& source) {
    source_ = source;
}*/

/**
 * @brief Setter for the destination of the trip.
 * @param destination The destination of the trip.
 */
/*void Trip::setDestination(const std::string& destination) {
    destination_ = destination;
}*/

/**
 * @brief Setter for the distance of the trip.
 * @param distance The distance of the trip.
 */
/*void Trip::setDistance(int distance) {
    distance_ = distance;
}*/

/**
 * @brief Setter for the driver of the trip.
 * @param driver The driver of the trip.
 */
/*void Trip::setDriver(const std::string& driver) {
    driver_ = driver;
}*/

/**
 * @brief Setter for the bus model of the trip.
 * @param busModel The bus model of the trip.
 */
/*void Trip::setBusModel(const std::string& busModel) {
    busModel_ = busModel;
}*/

/**
 * @brief Setter for the maximum number of travelers allowed for the trip.
 * @param maxTravelers The maximum number of travelers allowed for the trip.
 */
void Trip::setMaxTravelers(int maxTravelers) {
    maxTravelers_ = maxTravelers;
}
/**
 * @brief Setter for the current number of travelers on the trip.
 * @param currentTravelers The current number of travelers on the trip.
 */
void Trip::setCurrentTravelers(int currentTravelers) {
    currentTravelers_ = currentTravelers;
}

/**
 * @brief Setter for the price of the trip.
 * @param price The price of the trip.
 */
/*void Trip::setPrice(double price) {
    price_ = price;
}*/

/**
 * @brief Setter for the ID of the trip.
 * @param id The ID of the trip.
 */
void Trip::setID(const std::string& id) {
    id_ = id;
}

/**
 * @brief Getter for the ID of the trip.
 * @return The ID of the trip.
 */
std::string Trip::getID() const {
    return id_;
}

/**
 * @brief Adds a traveler to the trip.
 * @return True if the traveler was added successfully, false otherwise.
 */
bool Trip::addTraveler() {
    if (currentTravelers_ < maxTravelers_) {
        currentTravelers_++;
        return true;
    }
    return false;
}

/**
 * @brief Removes a traveler from the trip.
 * @return True if the traveler was removed successfully, false otherwise.
 */
bool Trip::removeTraveler() {
    if (currentTravelers_ > 0) {
        currentTravelers_--;
        return true;
    }
    return false;
}

