/**
 * @file company.h
 * @brief Definition of the Company class, managing trips and bookings.
 */

#ifndef BUSTICKETINGSYSTEM_COMPANY_H
#define BUSTICKETINGSYSTEM_COMPANY_H

#include <vector>
#include "trip.h"
#include "booking.h"
#include <fstream>

/**
 * @brief Represents a company managing trips and bookings.
 */
class Company {
public:
    /**
     * @brief Adds a trip to the company's list of trips.
     * @param trip The trip to add.
     */
     Company(std::ofstream& outFile);
    //void addTrip(const Trip& trip);

    /**
     * @brief Removes a trip from the company's list of trips.
     * @param id The ID of the trip to remove.
     */
    //void removeTrip(const std::string& id);

    /**
     * @brief Finds a trip by its ID.
     * @param id The ID of the trip to find.
     * @return A pointer to the found trip if found, nullptr otherwise.
     */
    //const Trip* findTrip(const std::string& id) const;

    /**
     * @brief Gets the list of bookings made with the company.
     * @return A constant reference to the vector of bookings.
     */
    const std::vector<Booking>& getBookings() const;

    /**
     * @brief Books a ticket for a trip.
     * @param id The ID of the trip.
     * @param name The name of the passenger.
     * @param idType The identification type of the passenger.
     */
    //void bookTicket(const std::string& id, const std::string& name, const std::string& idType);

    /**
     * @brief Cancels a ticket for a trip.
     * @param id The ID of the booking to cancel.
     */
    //void cancelTicket(const std::string& id);

    /**
     * @brief Applies a discount to the price of a trip.
     * @param id The ID of the trip to apply the discount to.
     * @param discount The discount percentage to apply.
     */
    //void applyDiscount(const std::string& id, double discount);

    /**
     * @brief Prints information about all trips managed by the company.
     */
    void printTrips() const;

private:
    std::vector<Trip> trips_;    ///< List of trips managed by the company.
    std::vector<Booking> bookings_; ///< List of bookings made with the company.
    std::ofstream& outFile_;
    ///< List of bookings made with the company.
};

#endif //BUSTICKETINGSYSTEM_COMPANY_H