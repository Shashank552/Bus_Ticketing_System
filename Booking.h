/**
 * @file booking.h
 * @brief Definition of the Booking class, representing a booking made for a trip.
 */

#ifndef BOOKING_H
#define BOOKING_H

#include <string>
#include "trip.h" // Assuming Trip class is defined in trip.h

/**
 * @brief Represents a booking made for a trip.
 */
class Booking {
public:
    /**
     * @brief Constructs a Booking object with the given name, ID, and trip.
     * @param name The name of the passenger making the booking.
     * @param id The ID or identification of the passenger.
     * @param trip The trip being booked.
     */
    Booking(const std::string& name, const std::string& id, const Trip& trip);

    /**
     * @brief Gets the name of the passenger.
     * @return The name of the passenger.
     */
    std::string getName() const;

    /**
     * @brief Gets the ID or identification of the passenger.
     * @return The ID of the passenger.
     */
    std::string getID() const;

    /**
     * @brief Gets the trip associated with this booking.
     * @return A constant reference to the trip associated with this booking.
     */
    const Trip& getTrip() const;

    /**
     * @brief Gets the price of the booking.
     * @return The price of the booking.
     */
    double getPrice() const;

    /**
     * @brief Sets the name of the passenger.
     * @param name The name of the passenger.
     */
    //void setName(const std::string& name);

    /**
     * @brief Sets the ID or identification of the passenger.
     * @param id The ID of the passenger.
     */
    //void setID(const std::string& id);

    /**
     * @brief Sets the trip associated with this booking.
     * @param trip The trip associated with this booking.
     */
    //void setTrip(const Trip& trip);

    /**
     * @brief Sets the price of the booking.
     * @param price The price of the booking.
     */
    void setPrice(double price);

    /**
     * @brief Applies a discount to the booking price.
     * @param discount The discount percentage to apply.
     */
    void applyDiscount(double discount);

private:
    std::string name_; ///< The name of the passenger.
    std::string id_;   ///< The ID or identification of the passenger.
    Trip trip_;        ///< The trip associated with this booking.
    double price_;     ///< The price of the booking.
};

#endif // BOOKING_H