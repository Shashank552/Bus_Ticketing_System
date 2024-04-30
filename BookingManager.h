#ifndef BOOKING_MANAGER_H
#define BOOKING_MANAGER_H

#include "Booking.h"  // Include header file for Booking class
#include "Company.h"  // Include header file for Company class
#include <vector>     // Include header file for vector container
#include <string>     // Include header file for string manipulation
#include <map>        // Include header file for map container

class BookingManager {
public:
    /**
     * @brief Constructor for BookingManager class.
     *
     * @param company Reference to the Company object associated with the booking manager.
     */
    BookingManager(Company& company);

    /**
     * @brief Books a ticket for a trip with the provided passenger details.
     *
     * @param trip The trip for which the ticket is to be booked.
     * @param name The name of the passenger.
     * @param isStudent Flag indicating whether the passenger is a student.
     * @param isMilitaryMember Flag indicating whether the passenger is a military member.
     * @param isClubMember Flag indicating whether the passenger is a club member.
     * @return True if the ticket is successfully booked, false otherwise.
     */
    bool bookTicket(const Trip& trip, std::string name, bool isStudent, bool isMilitaryMember, bool isClubMember);

    /**
     * @brief Cancels a ticket booked by the passenger with the given name.
     *
     * @param name The name of the passenger whose ticket is to be cancelled.
     */
    void cancelTicket(std::string name);

    /**
     * @brief Writes the logs to the specified output file.
     *
     * @param outputFile The name of the output file to write the logs to.
     */
    void writeLogs(const std::string& outputFile);

private:
    Company& company;               // Reference to the Company object associated with the booking manager
    std::vector<Booking> bookings; // Vector to store booking objects
    std::vector<std::string> logs; // Vector to store log messages
    std::map<int, int> tripBookings;  // Map to store the count of bookings for each trip (Trip ID to booking count)
};

#endif
