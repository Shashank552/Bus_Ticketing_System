#ifndef COMPANY_H
#define COMPANY_H

#include <vector>
#include "Trip.h"

class Company {
public:
    void addTrip(const Trip& trip);
    void removeTrip(const std::string& destination);
    const std::vector<Trip>& getTrips() const;

private:
    std::vector<Trip> trips;
};

#endif
