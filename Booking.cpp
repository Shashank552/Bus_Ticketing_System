//
// Created by mulam on 3/27/2024.
//

#include "booking.h"

Booking::Booking(const std::string& name, const std::string& id, const Trip& trip)
        : name_(name), id_(id), trip_(trip), price_(trip.getPrice()) {}

std::string Booking::getName() const {
    return name_;
}

std::string Booking::getID() const {
    return id_;
}

const Trip& Booking::getTrip() const {
    return trip_;
}

double Booking::getPrice() const {
    return price_;
}

void Booking::setName(const std::string& name) {
    name_ = name;
}

void Booking::setID(const std::string& id) {
    id_ = id;
}

void Booking::setTrip(const Trip& trip) {
    trip_ = trip;
}

void Booking::setPrice(double price) {
    price_ = price;
}

void Booking::applyDiscount(double discount) {
    price_ -= price_ * (discount / 100);
}