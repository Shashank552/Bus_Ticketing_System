#ifndef TRIP_H
#define TRIP_H

#include <string>

class Trip {
public:
    Trip();
    Trip(int id, std::string source, std::string destination, double distance, std::string driver, std::string busModel, int maxTravelers);

    int getId() const;
    std::string getSource() const;
    std::string getDestination() const;
    double getDistance() const;
    std::string getDriver() const;
    std::string getBusModel() const;
    int getMaxTravelers() const;

private:
    int id;  // Unique identifier for each trip
    std::string source;
    std::string destination;
    double distance;
    std::string driver;
    std::string busModel;
    int maxTravelers;
};

#endif