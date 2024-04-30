#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "TripManager.h"
#include "BookingManager.h"

/**
 * @brief Reads commands from a file and performs corresponding actions on the TripManager.
 *
 * @param inputFile The name of the input file containing commands.
 * @param tripManager Reference to the TripManager object to perform actions on.
 */
void fileCommands(const std::string& inputFile, TripManager& tripManager) {
    std::ifstream file(inputFile);
    if (!file.is_open()) {
        std::cerr << "Failed to open file: " << inputFile << std::endl;
        return;
    }

    std::string line;
    while (getline(file, line)) {
        std::istringstream iss(line);
        std::string command, source, destination, driver, busModel;
        double distance;
        int maxTravelers, id;
        iss >> command;
        if (command == "ADD_TRIP") {
            iss >> id >> source >> destination >> distance >> driver >> busModel >> maxTravelers;
            tripManager.addTrip(source, destination, distance, driver, busModel, maxTravelers);
        } else if (command == "REMOVE_TRIP") {
            iss >> id;
            tripManager.removeTrip(id);
        }
    }
    file.close();
}

/**
 * @brief Interacts with the user and performs corresponding actions on the TripManager and BookingManager.
 *
 * @param tripManager Reference to the TripManager object to perform actions on.
 * @param bookingManager Reference to the BookingManager object to perform actions on.
 * @param outputFile The name of the output file to write logs to.
 */
void userCommands(TripManager& tripManager, BookingManager& bookingManager, const std::string& outputFile) {
    std::string command;
    while (true) {
        std::cout << "Enter command (BOOK_TICKET, CANCEL_TICKET, VIEW_TRIPS, or EXIT): ";
        std::cin >> command;
        if (command == "VIEW_TRIPS") {
            const std::vector<Trip>& trips = tripManager.getTrips();
            std::cout << "=======================================================" << std::endl;
            std:: cout << "The Available Trips are: " << std::endl;
            for (const auto& trip : trips) {
                std::cout << " Trip "<< trip.getId() << " from " << trip.getSource() << " to " << trip.getDestination() << " (" << trip.getDistance() << " miles)" << std::endl;
            }
            std::cout << "========================================================" << std::endl;
        } else if (command == "BOOK_TICKET") {
            std::string destination, name;
            std::cout << "Enter your name: ";
            std::cin >> name;
            std::cout << "Enter destination: ";
            std::cin >> destination;
            try {
                const Trip& trip = tripManager.findTripByDestination(destination);
                bool  isStudent, isMilitaryMember, isClubMember;
                std::cout << "\nBooking online? or Are you a student? (1 for yes, 0 for no): ";
                std::cin >> isStudent;
                std::cout << "\nAre you military? or Are you veteran? (1 for yes, 0 for no): ";
                std::cin >> isMilitaryMember;
                std::cout << "\nAre you a club member of BUS_TRIPS? (1 for yes, 0 for no): ";
                std::cin >> isClubMember;
                bookingManager.bookTicket(trip, name, isStudent, isMilitaryMember, isClubMember);
            } catch (const std::runtime_error& e) {
                std::cout << "Error: " << e.what() << std::endl;
            }
        } else if (command == "CANCEL_TICKET") {
            std::string name;
            std::cout << "Enter the name on the booking to cancel: ";
            std::cin >> name;
            bookingManager.cancelTicket(name);
        } else if (command == "EXIT") {
            bookingManager.writeLogs(outputFile);
            break;
        }
    }
}

/**
 * @brief The main function that orchestrates the program flow.
 *
 * @param argc The number of command-line arguments.
 * @param argv The array of command-line arguments.
 * @return int The exit status of the program.
 */
int main(int argc, char** argv) {
    // Default file names for input and output
    std::string inputFile = "default_input.txt";
    std::string outputFile = "default_output.txt";

    // Parse command-line arguments to override default file names
    for (int i = 1; i < argc; i++) {
        if (std::string(argv[i]) == "-i" && i + 1 < argc) {
            inputFile = argv[i + 1];
        } else if (std::string(argv[i]) == "-o" && i + 1 < argc) {
            outputFile = argv[i + 1];
        }
    }

    // Create instances of Company, TripManager, and BookingManager
    Company company;
    TripManager tripManager(company);
    BookingManager bookingManager(company);

    // Process commands from input file
    fileCommands(inputFile, tripManager);

    // Interact with the user and process commands
    userCommands(tripManager, bookingManager, outputFile);

    return 0;
}
