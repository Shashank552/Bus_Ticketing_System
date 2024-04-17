//
// Created by kalya on 3/27/2024.
//
#include "trip.h"

Trip::Trip(const std::string& source, const std::string& destination, int distance, const std::string& driver, const std::string& busModel, int maxTravelers)
        : id_(""), source_(source), destination_(destination), distance_(distance), driver_(driver), busModel_(busModel), maxTravelers_(maxTravelers), currentTravelers_(0), price_(0.0) {}

std::string Trip::getSource() const {
    return source_;
}

std::string Trip::getDestination() const {
    return destination_;
}

int Trip::getDistance() const {
    return distance_;
}

std::string Trip::getDriver() const {
    return driver_;
}

std::string Trip::getBusModel() const {
    return busModel_;
}

int Trip::getMaxTravelers() const {
    return maxTravelers_;
}

int Trip::getCurrentTravelers() const {
    return currentTravelers_;
}

double Trip::getPrice() const {
    return price_;
}

void Trip::setSource(const std::string& source) {
    source_ = source;
}

void Trip::setDestination(const std::string& destination) {
    destination_ = destination;
}

void Trip::setDistance(int distance) {
    distance_ = distance;
}

void Trip::setDriver(const std::string& driver) {
    driver_ = driver;
}

void Trip::setBusModel(const std::string& busModel) {
    busModel_ = busModel;
}

void Trip::setMaxTravelers(int maxTravelers) {
    maxTravelers_ = maxTravelers;
}

void Trip::setCurrentTravelers(int currentTravelers) {
    currentTravelers_ = currentTravelers;
}

void Trip::setPrice(double price) {
    price_ = price;
}

void Trip::setID(const std::string& id) {
    id_ = id;
}

std::string Trip::getID() const {
    return id_;
}

bool Trip::addTraveler() {
    if (currentTravelers_ < maxTravelers_) {
        currentTravelers_++;
        return true;
    }
    return false;
}

bool Trip::removeTraveler() {
    if (currentTravelers_ > 0) {
        currentTravelers_--;
        return true;
    }
    return false;
}
