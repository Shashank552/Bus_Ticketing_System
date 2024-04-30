//
// Created by mulam on 4/29/2024.
//

#ifndef BUSTICKETINGSYSTEM_TRIPMANAGER_H
#define BUSTICKETINGSYSTEM_TRIPMANAGER_H
#include "Trip.h"
#include <vector>

class TripManager {
public:
    void addTrip(Trip trip);
    void removeTrip(const std::string& id);
    const Trip* findTrip(const std::string& id) const;

private:

    std::vector<Trip> trips_;


};


#endif //BUSTICKETINGSYSTEM_TRIPMANAGER_H
