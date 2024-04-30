#include "Trip.h"

Trip::Trip()
        : id(0), source(""), destination(""), distance(0.0), driver(""), busModel(""), maxTravelers(0) {}

Trip::Trip(int id, std::string source, std::string destination, double distance, std::string busDriver, std::string busModel, int maxTraveler)
        : id(id), source(source), destination(destination), distance(distance), driver(busDriver), busModel(busModel), maxTravelers(maxTraveler) {}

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