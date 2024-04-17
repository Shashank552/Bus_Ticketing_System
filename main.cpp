#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include "company.h"
#include "booking.h"

int main(int argc, char* argv[]) {
    if (argc != 3) {
        std::cerr << "Usage: " << argv[0] << " input_file "  "output_file" << std::endl;
        return 1;
    }

    Company company;

    // Read input from input_file
    std::ifstream inFile(argv[1]);
    if (!inFile) {
        std::cerr << "Error: Could not open input file." << std::endl;
        return 1;
    }

    std::string line;
    while (std::getline(inFile, line)) {
        std::istringstream iss(line);
        std::string command;
        iss >> command;

        if (command == "ADD_TRIP") {
            std::string id, source, destination;
            int distance;
            std::string driver, busModel;
            int maxTravelers;

            iss >> id >> source >> destination >> distance >> driver >> busModel >> maxTravelers;

            Trip trip(source, destination, distance, driver, busModel, maxTravelers);
            trip.setID(id);

            company.addTrip(trip);
        } else if (command == "REMOVE_TRIP") {
            std::string id;
            iss >> id;

            company.removeTrip(id);
        } else if (command == "BOOK_TICKET") {
            std::string id, name, idType;
            iss >> id >> name >> idType;

            company.bookTicket(id, name, idType);
        } else if (command == "CANCEL_TICKET") {
            std::string id;
            iss >> id;

            company.cancelTicket(id);
        } else if (command == "APPLY_DISCOUNT") {
            std::string id;
            double discount;
            iss >> id >> discount;

            company.applyDiscount(id, discount);
        } else if (command == "PRINT_TRIPS") {
            company.printTrips();
        }
    }

    inFile.close();

    // Write output to output_file
    std::ofstream outFile(argv[2]);
    if (!outFile) {
        std::cerr << "Error: Could not open output file." << std::endl;
        return 1;
    }

    for (const auto& booking : company.getBookings()) {
        outFile << "NAME: " << booking.getName() << std::endl;
        outFile << "ID: " << booking.getID() << std::endl;
        outFile << "TRIP_ID: " << booking.getTrip().getID() << std::endl;
        outFile << "PRICE: $" << booking.getPrice() << std::endl;
        outFile << "-------------------------" << std::endl;
    }

    outFile.close();

    return 0;
}