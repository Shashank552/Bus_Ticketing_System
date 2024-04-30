#include "Trip.h"

Trip::Trip()
        : id(0), source(""), destination(""), distance(0.0), driver(""), busModel(""), maxTravelers(0) {}

Trip::Trip(int id, std::string src, std::string dest, double dist, std::string drv, std::string bus, int maxTrav)
        : id(id), source(src), destination(dest), distance(dist), driver(drv), busModel(bus), maxTravelers(maxTrav) {}

int Trip::getId() const {
    return id;
}

std::string Trip::getSource() const {
    return source;
}

std::string Trip::getDestination() const {
    return destination;
}

double Trip::getDistance() const {
    return distance;
}

std::string Trip::getDriver() const {
    return driver;
}

std::string Trip::getBusModel() const {
    return busModel;
}

int Trip::getMaxTravelers() const {
    return maxTravelers;
}