#include "TripManager.h"
#include <stdexcept>
#include <iostream>

/**
 * @brief Constructor for TripManager.
 *
 * @param comp Reference to the Company object associated with the TripManager.
 */
TripManager::TripManager(Company& comp) : company(comp) {}

// Initialize static variable
int TripManager::nextTripId = 1;

/**
 * @brief Add a new trip to the trip manager.
 *
 * @param source The source location of the trip.
 * @param destination The destination location of the trip.
 * @param distance The distance of the trip.
 * @param driver The name of the driver.
 * @param busModel The model of the bus.
 * @param maxTravelers The maximum number of travelers allowed on the trip.
 */
void TripManager::addTrip(std::string source, std::string destination, double distance, std::string driver, std::string busModel, int maxTravelers) {
    int id = nextTripId++;  // Assign and increment the trip ID
    trips[id] = Trip(id, source, destination, distance, driver, busModel, maxTravelers);
    std::cout << "Trip_ID " << id << " available from SOURCE: " << source << " to DESTINATION: " << destination << std::endl;
}

/**
 * @brief Remove a trip from the trip manager by its ID.
 *
 * @param id The ID of the trip to remove.
 */
void TripManager::removeTrip(int id) {
    auto it = trips.find(id);
    if (it != trips.end()) {
        trips.erase(it);
        std::cout << "!!!Trip_ID " << id << " has been removed!!!" << std::endl;
    } else {
        std::cout << "!!!Trip ID " << id << " not found!!!" << std::endl;
    }
}

/**
 * @brief Find a trip by its destination.
 *
 * @param destination The destination to search for.
 * @return Trip& Reference to the found trip.
 * @throws std::runtime_error if no trip is found with the specified destination.
 */
Trip& TripManager::findTripByDestination(const std::string& destination) {
    for (auto& pair : trips) {
        if (pair.second.getDestination() == destination) {
            return pair.second;
        }
    }
    throw std::runtime_error("\n!!!Trip to the specified destination does not exist!!!");
}

/**
 * @brief Get all trips managed by the trip manager.
 *
 * @return const std::vector<Trip>& Reference to the vector containing all trips.
 */
const std::vector<Trip>& TripManager::getTrips() const {
    static std::vector<Trip> trips_vector;
    trips_vector.clear();  // Clear the vector
    for (const auto& pair : trips) {
        trips_vector.push_back(pair.second);  // Push each trip into the vector
    }
    return trips_vector;  // Return the vector of trips
}
