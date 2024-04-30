#ifndef TRIP_MANAGER_H
#define TRIP_MANAGER_H

#include "Company.h"
#include <map>
#include "Trip.h"

class TripManager {
public:
    TripManager(Company& company);
    void addTrip(std::string source, std::string destination, double distance, std::string driver, std::string busModel, int maxTravelers);
    void removeTrip(int id);
    Trip& findTripByDestination(const std::string& destination);
    const std::vector<Trip>& getTrips() const;

private:
    Company& company;
    std::map<int, Trip> trips;
    static int nextTripId;  // Static variable to hold the next ID
};

#endif
