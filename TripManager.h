//
// Created by mulam on 4/29/2024.
//

#ifndef BUSTICKETINGSYSTEM_TRIPMANAGER_H
#define BUSTICKETINGSYSTEM_TRIPMANAGER_H
#include "Trip.h"
#include <vector>

class TripManager {
public:
    std::vector<Trip>& getTrips();
    void addTrip(Trip trip);
    void removeTrip(const std::string& id);
     Trip* findTripById(const std::string& id);

private:

    std::vector<Trip> trips_;


};


#endif //BUSTICKETINGSYSTEM_TRIPMANAGER_H
