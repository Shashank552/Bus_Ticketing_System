#include "Booking.h"

// Initializing the static member variable nextId
int Booking::nextId = 1;

/**
 * @brief Constructs a Booking object with the provided trip details and passenger information.
 *
 * @param trip The trip associated with the booking.
 * @param name The name of the passenger making the booking.
 * @param student Indicates whether the passenger is a student (true) or not (false).
 * @param military_member Indicates whether the passenger is a military member (true) or not (false).
 * @param club_member Indicates whether the passenger is a club member (true) or not (false).
 */
Booking::Booking(const Trip& trip, std::string name, bool student, bool military_member, bool club_member)
        : trip(trip), passengerName(name), isStudent(student), isMilitaryMember(military_member), isClubMember(club_member), bookingId(nextId++) {}

/**
 * @brief Calculates the price of the booking based on trip distance and passenger attributes.
 *
 * @return The price of the booking.
 */
double Booking::calculatePrice() const {
    double basePrice = trip.getDistance() * 0.5; // considering 0.5 cents per mile
    double discount = 0;

    // Applying the discounts based on passenger attributes
    if (isStudent) discount = std::max(discount, 15.0);
    if (isMilitaryMember) discount = std::max(discount, 10.0);
    if (isClubMember) discount = std::max(discount, 20.0);

    return basePrice * (1 - discount / 100);
}

/**
 * @brief Generates a receipt for the booking with all the booking details.
 *
 * @return A string containing the booking receipt.
 */
std::string Booking::getReceipt() const {
    std::ostringstream receipt;

    // Generates the receipt with all the booking details
    receipt << "--------RECEIPT--------\n"
            << "Booking ID: " << bookingId << "\n"
            << "Name: " << passengerName << "\n"
            << "Source: " << trip.getSource() << "\n"
            << "Destination: " << trip.getDestination() << "\n"
            << "Distance: " << trip.getDistance() << " miles\n"
            << "Bus Model:  " << trip.getBusModel() << "\n"
            << "Driver Name: " << trip.getDriver() << "\n"
            << "Maximum Travelers: " << trip.getMaxTravelers() << "\n"
            << "Base Price: $" << trip.getDistance() * 0.5 << std::endl
            << "Final Price: $" << calculatePrice() <<std::endl
            << "-----------------------" << std::endl;
    return receipt.str(); // Returns receipt
}

/**
 * @brief Gets the name of the passenger associated with the booking.
 *
 * @return The name of the passenger.
 */
const std::string& Booking::getName() const {
    return passengerName;
}

/**
 * @brief Gets the trip details associated with the booking.
 *
 * @return A reference to the Trip object representing the trip details.
 */
const Trip& Booking::getTrip() const {
    return trip;
}
