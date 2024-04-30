#include "TripManager.h"
#include <stdexcept>
#include <iostream>

TripManager::TripManager(Company& comp) : company(comp) {}

int TripManager::nextTripId = 1;  // Initialize static ID

void TripManager::addTrip(std::string source, std::string destination, double distance, std::string driver, std::string busModel, int maxTravelers) {
    int id = nextTripId++;  // Assign and increment the trip ID
    trips[id] = Trip(id, source, destination, distance, driver, busModel, maxTravelers);
    std::cout << "Trip_ID " << id << " available from SOURCE: " << source << " to DESTINATION: " << destination << std::endl;
}

void TripManager::removeTrip(int id) {
    auto it = trips.find(id);
    if (it != trips.end()) {
        trips.erase(it);
        std::cout << "!!!Trip_ID " << id << " has been removed!!!" << std::endl;
    } else {
        std::cout << "!!!Trip ID " << id << " not found!!!" << std::endl;
    }
}

Trip& TripManager::findTripByDestination(const std::string& destination) {
    for (auto& pair : trips) {
        if (pair.second.getDestination() == destination) {
            return pair.second;
        }
    }
    throw std::runtime_error("\n!!!Trip to the specified destination does not exist!!!");
}

const std::vector<Trip>& TripManager::getTrips() const {
    static std::vector<Trip> trips_vector;
    trips_vector.clear();
    for (const auto& pair : trips) {
        trips_vector.push_back(pair.second);
    }
    return trips_vector;
}
