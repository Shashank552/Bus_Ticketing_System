#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include "Company.h"
#include "TripManager.h"
#include "BookingManager.h"

int main(int argc, char* argv[]) {
    // Check if the correct number of command line arguments is provided
    if (argc != 3) {
        std::cerr << "Usage: " << argv[0] << " input_file output_file" << std::endl;
        return 1;
    }

    // Read input from input_file
    std::ifstream inFile(argv[1]);
    if (!inFile) {
        std::cerr << "Error: Could not open input file." << std::endl;
        return 1;
    }

    // Write output to output_file
    std::ofstream outFile(argv[2]);
    if (!outFile) {
        std::cerr << "Error: Could not open output file." << std::endl;
        return 1;
    }

    // Create a TripManager to manage trips
    TripManager tripManager;

    // Create a BookingManager to manage bookings
    BookingManager bookingManager(tripManager,outFile);

    // Create a Company object to manage trips and bookings
    Company company(outFile);

    // Process each line of input
    std::string line;
    while (std::getline(inFile, line)) {
        std::istringstream iss(line);
        std::string command;
        iss >> command;

        // Perform the appropriate action based on the command
        if (command == "ADD_TRIP") {
            // Extract trip details from input and add the trip to the TripManager
            std::string id, source, destination;
            int distance;
            std::string driver, busModel;
            int maxTravelers;
            double pricePerMile;

            iss >> id >> source >> destination >> distance >> driver >> busModel >> maxTravelers >> pricePerMile;

            Trip trip(source, destination, distance, driver, busModel, maxTravelers, pricePerMile);
            trip.setID(id);

            tripManager.addTrip(trip);
        } else if (command == "REMOVE_TRIP") {
            // Remove a trip from the TripManager
            std::string id;
            iss >> id;

            tripManager.removeTrip(id);
        } else if (command == "BOOK_TICKET") {
            // Book a ticket for a trip
            std::string id, name, idType;
            iss >> id >> name >> idType;

            bookingManager.bookTicket(id, name, idType);
        } else if (command == "CANCEL_TICKET") {
            // Cancel a ticket for a trip
            std::string name;
            iss >> name;

            bookingManager.cancelTicket(name);
        } else if (command == "APPLY_DISCOUNT") {
            // Apply a discount to the price of a trip
            std::string id;
            double discount;
            iss >> id >> discount;

            bookingManager.applyDiscount(id, discount);
        } else if (command == "PRINT_TRIPS") {
            // Print information about all trips managed by the company
            company.printTrips();
        }
    }

    inFile.close();

    // Write booking information to the output file
   /* for (const auto& booking : bookingManager.getBookings()) {
        outFile << "NAME: " << booking.getName() << std::endl;
        outFile << "ID: " << booking.getID() << std::endl;
        outFile << "TRIP_ID: " << booking.getTrip().getID() << std::endl;
        outFile << "PRICE: $" << booking.getPrice() << std::endl;
        outFile << "-------------------------" << std::endl;
    }
*/
    outFile.close();

    return 0;
}