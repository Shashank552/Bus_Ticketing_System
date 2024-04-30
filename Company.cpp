#include "Company.h"
#include <algorithm>

void Company::addTrip(const Trip& trip) {
    trips.push_back(trip);
}

void Company::removeTrip(const std::string& destination) {
    trips.erase(std::remove_if(trips.begin(), trips.end(), [&destination](const Trip& trip) {
        return trip.getDestination() == destination;
    }), trips.end());
}

const std::vector<Trip>& Company::getTrips() const {
    return trips;
}
