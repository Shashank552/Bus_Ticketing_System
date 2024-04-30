#include "Company.h"
#include <algorithm>

/**
 * @brief Add a trip to the company's list of trips.
 *
 * @param trip The trip to add.
 */
void Company::addTrip(const Trip& trip) {
    trips.push_back(trip);  // Add the trip to the vector of trips
}

/**
 * @brief Remove trips with the specified destination from the company's list of trips.
 *
 * @param destination The destination to remove trips for.
 */
void Company::removeTrip(const std::string& destination) {
    // Use remove_if algorithm to remove trips with matching destination
    trips.erase(std::remove_if(trips.begin(), trips.end(), [&destination](const Trip& trip) {
        return trip.getDestination() == destination;
    }), trips.end());
}

/**
 * @brief Get the list of trips managed by the company.
 *
 * @return const std::vector<Trip>& Reference to the vector containing all trips.
 */
const std::vector<Trip>& Company::getTrips() const {
    return trips;  // Return the vector of trips
}
