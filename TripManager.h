#ifndef TRIP_MANAGER_H
#define TRIP_MANAGER_H

#include "Company.h"
#include <map>
#include "Trip.h"

/**
 * @brief The TripManager class manages trips, allowing the addition, removal, and retrieval of trips.
 */
class TripManager {
public:
    /**
     * @brief Constructor for TripManager.
     *
     * @param company Reference to the Company object associated with the TripManager.
     */
    TripManager(Company& company);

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
    void addTrip(std::string source, std::string destination, double distance, std::string driver, std::string busModel, int maxTravelers);

    /**
     * @brief Remove a trip from the trip manager by its ID.
     *
     * @param id The ID of the trip to remove.
     */
    void removeTrip(int id);

    /**
     * @brief Find a trip by its destination.
     *
     * @param destination The destination to search for.
     * @return Trip& Reference to the found trip.
     * @throws std::runtime_error if no trip is found with the specified destination.
     */
    Trip& findTripByDestination(const std::string& destination);

    /**
     * @brief Get all trips managed by the trip manager.
     *
     * @return const std::vector<Trip>& Reference to the vector containing all trips.
     */
    const std::vector<Trip>& getTrips() const;

private:
    Company& company;  ///< Reference to the associated company
    std::map<int, Trip> trips;  ///< Map to store trips, with trip ID as key and Trip object as value
    static int nextTripId;  ///< Static variable to hold the next available trip ID
};

#endif
