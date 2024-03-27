//
// Created by kalya on 3/27/2024.
//

#include "Trip.h"

Trip::Trip(std::string source, std::string destination, int distance, std::string driver, std::string busModel, int maxTravelers)
        : source_(source), destination_(destination), distance_(distance), driver_(driver), busModel_(busModel), maxTravelers_(maxTravelers) {}

std::string Trip::getSource() const {
}

std::string Trip::getDestination() const {
}

int Trip::getDistance() const {
}

std::string Trip::getDriver() const {
}

std::string Trip::getBusModel() const {
}

int Trip::getMaxTravelers() const {
}