//
// Created by mulam on 4/29/2024.
//

#include "TripManager.h"
std::vector<Trip>& TripManager::getTrips() {
    return trips_;
}
void TripManager::addTrip(Trip trip) {
    trips_.push_back(trip);
}

void TripManager::removeTrip(const std::string& id) {
    for (auto it = trips_.begin(); it != trips_.end(); ++it) {
        if (it->getID() == id) {
            trips_.erase(it);
            return;
        }
    }
}

 Trip* TripManager::findTripById(const std::string &id)  {
    for ( auto& trip : trips_) {
        if (trip.getID() == id) {
            return &trip;
        }
    }
    return nullptr;

}