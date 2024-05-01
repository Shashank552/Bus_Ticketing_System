#include "BookingManager.h"
#include <fstream>
#include <sstream>
#include <iomanip>
#include <iostream>

// Constructor for BookingManager class
BookingManager::BookingManager(Company& comp) : company(comp) {}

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
bool BookingManager::bookTicket(const Trip& trip, std::string name, bool isStudent, bool isMilitaryMember, bool isClubMember) {

    // Check if trip has reached its maximum travelers limit
    if (tripBookings[trip.getId()] >= trip.getMaxTravelers()) {
        logs.push_back("\n!!!Booking failed for: " + name  +", as Trip is fully booked!!!");
        std::cout << "\n!!!Booking failed. TRIP_ID " << trip.getId() << " is fully booked!!!" << std::endl;
        std::cout << "Please enter command VIEW_TRIPS to choose another trip." << std::endl;
        return false;
    }

    // Create a new booking
    Booking newBooking(trip, name, isStudent, isMilitaryMember, isClubMember);
    bookings.push_back(newBooking);
    tripBookings[trip.getId()]++;  // Increment the booking count for the trip
    std::cout << "\nBooking Successful!!" << std::endl << newBooking.getReceipt() << std::endl;

    // Log the booking
    std::ostringstream stream;
    stream << "Booked: " << name << " - " << trip.getSource() << " to " << trip.getDestination()
           << " | Base Price: $" << trip.getDistance() * 0.5
           << " | Final Price: $" << newBooking.calculatePrice();
    logs.push_back(stream.str());
    return true;
}

/**
 * @brief Cancels a ticket booked by the passenger with the given name.
 *
 * @param name The name of the passenger whose ticket is to be cancelled.
 */
void BookingManager::cancelTicket(std::string name) {
    for (auto it = bookings.begin(); it != bookings.end(); ++it) {
        if (it->getName() == name) {
            tripBookings[it->getTrip().getId()]--;  // Decrement the booking count
            logs.push_back("!!!Cancelled booking for " + name + "!!!");
            std::cout << "!!!Ticket cancelled for " << name << "!!!" << std::endl;
            bookings.erase(it); // Remove the booking
            return;
        }
    }
    std::cout << "\n!!!No ticket found with name: " << name << "!!!" << std::endl;
}

/**
 * @brief Writes the logs to the specified output file.
 *
 * @param outputFile The name of the output file to write the logs to.
 */
void BookingManager::writeLogs(const std::string& outputFile) {
    std::ofstream outFile(outputFile, std::ios::app);  // Append mode
    if (outFile.is_open()) {
        // Write each log entry to the output file
        for (const auto& log : logs) {
            outFile << log << std::endl;
        }
        outFile.close();
    } else {
        std::cerr << "Failed to open output file: " << outputFile << std::endl;
    }
}
