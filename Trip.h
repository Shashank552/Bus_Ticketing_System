//
// Created by kalya on 3/27/2024.
//

#ifndef BUSTICKETINGSYSTEM_TRIP_H
#define BUSTICKETINGSYSTEM_TRIP_H

#include <string>

class Trip
{
public:
    Trip(std::string source, std::string destination, int distance, std::string driver, std::string busModel, int maxTravelers);

    std::string getSource() const;
    std::string getDestination() const;
    int getDistance() const;
    std::string getDriver() const;
    std::string getBusModel() const;
    int getMaxTravelers() const;

private:
    std::string source_;
    std::string destination_;
    int distance_;
    std::string driver_;
    std::string busModel_;
    int maxTravelers_;

};


#endif //BUSTICKETINGSYSTEM_TRIP_H
