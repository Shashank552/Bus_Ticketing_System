#ifndef BOOKING_H
#define BOOKING_H

#include "Trip.h"       // Include header file for Trip class
#include <string>       // Include header file for string manipulation
#include <iomanip>      // Include header file for formatting output
#include <sstream>      // Include header file for string stream manipulation

/**
 * @brief Represents a booking for a trip.
 */
class Booking {
public:
    /**
     * @brief Constructs a new Booking object.
     *
     * @param trip The trip associated with the booking.
     * @param name The name of the passenger making the booking.
     * @param isStudent Flag indicating if the passenger is a student.
     * @param isMilitaryMember Flag indicating if the passenger is a military member.
     * @param isClubMember Flag indicating if the passenger is a club member.
     */
    Booking(const Trip& trip, std::string name, bool isStudent, bool isMilitaryMember, bool isClubMember);

    /**
     * @brief Calculates the price of the booking based on trip distance and passenger attributes.
     *
     * @return The price of the booking.
     */
    double calculatePrice() const;

    /**
     * @brief Generates a receipt for the booking.
     *
     * @return A string containing the booking receipt.
     */
    std::string getReceipt() const;

    /**
     * @brief Gets the name of the passenger associated with the booking.
     *
     * @return The name of the passenger.
     */
    const std::string& getName() const;

    /**
     * @brief Gets the trip details associated with the booking.
     *
     * @return A reference to the Trip object representing the trip details.
     */
    const Trip& getTrip() const;

private:
    static int nextId;           // Static counter for generating unique booking IDs
    int bookingId;                // Unique ID for each booking
    std::string passengerName;   // Name of the passenger
    Trip trip;                    // Trip details associated with the booking
    bool isStudent;               // Flag indicating if the passenger is a student
    bool isMilitaryMember;        // Flag indicating if the passenger is a military member
    bool isClubMember;            // Flag indicating if the passenger is a club member
};

#endif
