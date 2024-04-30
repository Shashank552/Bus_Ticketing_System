#ifndef TRIP_H
#define TRIP_H

#include <string>

/**
 * @brief The Trip class represents information about a trip.
 */
class Trip {
public:
    /**
     * @brief Default constructor.
     */
    Trip();

    /**
     * @brief Parameterized constructor.
     *
     * @param id Unique identifier for the trip.
     * @param source Source location of the trip.
     * @param destination Destination location of the trip.
     * @param distance Distance of the trip.
     * @param driver Name of the driver.
     * @param busModel Model of the bus.
     * @param maxTravelers Maximum number of travelers allowed on the trip.
     */
    Trip(int id, std::string source, std::string destination, double distance, std::string driver, std::string busModel, int maxTravelers);

    /**
     * @brief Get the ID of the trip.
     *
     * @return int The ID of the trip.
     */
    int getId() const;

    /**
     * @brief Get the source location of the trip.
     *
     * @return std::string The source location of the trip.
     */
    std::string getSource() const;

    /**
     * @brief Get the destination location of the trip.
     *
     * @return std::string The destination location of the trip.
     */
    std::string getDestination() const;

    /**
     * @brief Get the distance of the trip.
     *
     * @return double The distance of the trip.
     */
    double getDistance() const;

    /**
     * @brief Get the driver of the trip.
     *
     * @return std::string The driver of the trip.
     */
    std::string getDriver() const;

    /**
     * @brief Get the bus model of the trip.
     *
     * @return std::string The bus model of the trip.
     */
    std::string getBusModel() const;

    /**
     * @brief Get the maximum number of travelers allowed on the trip.
     *
     * @return int The maximum number of travelers allowed on the trip.
     */
    int getMaxTravelers() const;

private:
    int id;  ///< Unique identifier for each trip
    std::string source;  ///< Source location of the trip
    std::string destination;  ///< Destination location of the trip
    double distance;  ///< Distance of the trip
    std::string driver;  ///< Name of the driver
    std::string busModel;  ///< Model of the bus
    int maxTravelers;  ///< Maximum number of travelers allowed on the trip
};

#endif
