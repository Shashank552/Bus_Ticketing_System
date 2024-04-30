#include "Booking.h"

int Booking::nextId = 1;

Booking::Booking(const Trip& trip, std::string name, bool student, bool military_member, bool club_member)
        : trip(trip), passengerName(name), isStudent(student), isMilitaryMember(military_member), isClubMember(club_member), bookingId(nextId++) {}

double Booking::calculatePrice() const {
    double basePrice = trip.getDistance() * 0.5; // Assume 0.5 cents per mile
    double discount = 0;
    if (isStudent) discount = std::max(discount, 15.0);
    if (isMilitaryMember) discount = std::max(discount, 10.0);
    if (isClubMember) discount = std::max(discount, 20.0);

    return basePrice * (1 - discount / 100);
}

std::string Booking::getReceipt() const {
    std::ostringstream receipt;
    receipt << "--------RECEIPT--------\n"
            << "Booking ID: " << bookingId << "\n"
            << "Name: " << passengerName << "\n"
            << "Source: " << trip.getSource() << "\n"
            << "Destination: " << trip.getDestination() << "\n"
            << "Distance: " << trip.getDistance() << " miles\n"
            << "Bus Model:  " << trip.getBusModel() << "\n"
            << "Driver Name: " << trip.getDriver() << "\n"
            << "Base Price: $" << trip.getDistance() * 0.5 << std::endl
            << "Final Price: $" << calculatePrice() <<std::endl
            << "-----------------------" << std::endl;
    return receipt.str();
}

const std::string& Booking::getName() const {
    return passengerName;
}

const Trip& Booking::getTrip() const {
    return trip;
}