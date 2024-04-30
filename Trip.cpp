#include "Trip.h"

// Default constructor definition
Trip::Trip()
        : id(0), source(""), destination(""), distance(0.0), driver(""), busModel(""), maxTravelers(0) {
    // Initialize all member variables to default values when no parameters are provided
}

// Parameterized constructor definition
Trip::Trip(int id, std::string source, std::string destination, double distance, std::string busDriver, std::string busModel, int maxTraveler)
        : id(id), source(source), destination(destination), distance(distance), driver(busDriver), busModel(busModel), maxTravelers(maxTraveler) {
    // Initialize member variables with provided parameters
}

// Getter method definitions

/**
 * @brief Get the ID of the trip.
 *
 * @return int The ID of the trip.
 */
int Trip::getId() const {
    return id;
}

/**
 * @brief Get the source location of the trip.
 *
 * @return std::string The source location of the trip.
 */
std::string Trip::getSource() const {
    return source;
}

/**
 * @brief Get the destination location of the trip.
 *
 * @return std::string The destination location of the trip.
 */
std::string Trip::getDestination() const {
    return destination;
}

/**
 * @brief Get the distance of the trip.
 *
 * @return double The distance of the trip.
 */
double Trip::getDistance() const {
    return distance;
}

/**
 * @brief Get the driver of the trip.
 *
 * @return std::string The driver of the trip.
 */
std::string Trip::getDriver() const {
    return driver;
}

/**
 * @brief Get the bus model of the trip.
 *
 * @return std::string The bus model of the trip.
 */
std::string Trip::getBusModel() const {
    return busModel;
}

/**
 * @brief Get the maximum number of travelers allowed on the trip.
 *
 * @return int The maximum number of travelers allowed on the trip.
 */
int Trip::getMaxTravelers() const {
    return maxTravelers;
}
