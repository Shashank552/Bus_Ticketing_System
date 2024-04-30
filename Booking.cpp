#include "Booking.h"

int Booking::nextId = 1;

Booking::Booking(const Trip& trip, std::string name, bool online, bool student, bool military, bool member)
        : trip(trip), passengerName(name), isOnline(online), isStudent(student), isMilitary(military), isMember(member), bookingId(nextId++) {}

double Booking::calculatePrice() const {
    double basePrice = trip.getDistance() * 0.5; // Assume 0.5 cents per mile
    double discount = 0;
    if (isOnline || isStudent) discount += 15;
    else if (isMilitary) discount += 10;
    else if (isMember) discount += 20;

    return basePrice * (1 - discount / 100);
}

std::string Booking::getReceipt() const {
    std::ostringstream receipt;
    receipt << "Booking ID: " << bookingId << "\n"
            << "Name: " << passengerName << "\n"
            << "Trip from " << trip.getSource() << " to " << trip.getDestination() << "\n"
            << "Distance: " << std::fixed << std::setprecision(2) << trip.getDistance() << " miles\n"
            << "\nBase Price: $" << std::fixed << std::setprecision(2) << trip.getDistance() * 0.5
            << "Final Price: $" << calculatePrice() << std::endl;
    return receipt.str();
}

const std::string& Booking::getName() const {
    return passengerName;
}

const Trip& Booking::getTrip() const {
    return trip;
}