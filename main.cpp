#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "TripManager.h"
#include "BookingManager.h"

void processFileCommands(const std::string& inputFilePath, TripManager& tripManager) {
    std::ifstream file(inputFilePath);
    if (!file.is_open()) {
        std::cerr << "Failed to open file: " << inputFilePath << std::endl;
        return;
    }

    std::string line;
    while (getline(file, line)) {
        //std::cout << "Processing line: " << line << std::endl;
        std::istringstream iss(line);
        std::string command, source, destination, driver, busModel;
        double distance;
        int maxTravelers, id;
        iss >> command;
        if (command == "ADD_TRIP") {
            iss >> id >> source >> destination >> distance >> driver >> busModel >> maxTravelers;
            tripManager.addTrip(source, destination, distance, driver, busModel, maxTravelers);
            //std::cout << "Trip available from " << source << " to " << destination << std::endl;
        } else if (command == "REMOVE_TRIP") {
            iss >> id;
            tripManager.removeTrip(id);
            //std::cout << "Removed trip with ID " << id << std::endl;
        }
    }
    file.close();
}

void processUserCommands(TripManager& tripManager, BookingManager& bookingManager, const std::string& outputFilePath) {
    std::string command;
    while (true) {
        std::cout << "Enter command (BOOK_TICKET, CANCEL_TICKET, VIEW_TRIPS, or EXIT): ";
        std::cin >> command;
        if (command == "VIEW_TRIPS") {
            const std::vector<Trip>& trips = tripManager.getTrips();
            std::cout << "======================================" << std::endl;
            std:: cout << "The Available Trips are: " << std::endl;
            for (const auto& trip : trips) {
                std::cout << " Trip from " << trip.getSource() << " to " << trip.getDestination() << " (" << trip.getDistance() << " miles)" << std::endl;
            }
            std::cout << "======================================" << std::endl;
        } else if (command == "BOOK_TICKET") {
            std::string destination, name;
            std::cout << "Enter your name: ";
            std::cin >> name;
            std::cout << "Enter destination: ";
            std::cin >> destination;
            try {
                const Trip& trip = tripManager.findTripByDestination(destination);
                bool isOnline, isStudent, isMilitary, isMember;
                std::cout << "\n Booking online? (1 for yes, 0 for no): ";
                std::cin >> isOnline;
                std::cout << "\n Are you a student? (1 for yes, 0 for no): ";
                std::cin >> isStudent;
                std::cout << "\n Are you military? (1 for yes, 0 for no): ";
                std::cin >> isMilitary;
                std::cout << "\n Are you a club member? (1 for yes, 0 for no): ";
                std::cin >> isMember;
                bookingManager.bookTicket(trip, name, isOnline, isStudent, isMilitary, isMember);
            } catch (const std::runtime_error& e) {
                std::cout << "Error: " << e.what() << std::endl;
            }
        } else if (command == "CANCEL_TICKET") {
            std::string name;
            std::cout << "Enter the name on the booking to cancel: ";
            std::cin >> name;
            bookingManager.cancelBooking(name);
        } else if (command == "EXIT") {
            bookingManager.writeLogs(outputFilePath);
            break;
        }
    }
}


int main(int argc, char** argv) {
    std::string inputFilePath = "default_input.txt";
    std::string outputFilePath = "default_output.txt";

    for (int i = 1; i < argc; i++) {
        if (std::string(argv[i]) == "-i" && i + 1 < argc) {
            inputFilePath = argv[i + 1];
        } else if (std::string(argv[i]) == "-o" && i + 1 < argc) {
            outputFilePath = argv[i + 1];
        }
    }

    Company company;
    TripManager tripManager(company);
    BookingManager bookingManager(company);

    processFileCommands(inputFilePath, tripManager);
    processUserCommands(tripManager, bookingManager, outputFilePath);

    return 0;
}
