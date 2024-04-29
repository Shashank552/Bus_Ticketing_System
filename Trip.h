//
// Created by kalya on 3/27/2024.
//

/**
 * @file trip.h
 * @brief Declaration of the Trip class.
 */

#ifndef BUSTICKETINGSYSTEM_TRIP_H
#define BUSTICKETINGSYSTEM_TRIP_H

#include <iostream>

/**
 * @brief The Trip class represents a trip in the bus ticketing system.
 */
class Trip {
public:
    /**
     * @brief Constructor for the Trip class.
     * @param source The source of the trip.
     * @param destination The destination of the trip.
     * @param distance The distance of the trip.
     * @param driver The driver of the trip.
     * @param busModel The model of the bus for the trip.
     * @param maxTravelers The maximum number of travelers allowed for the trip.
     */
    Trip(const std::string& source, const std::string& destination, int distance,
         const std::string& driver, const std::string& busModel, int maxTravelers, double pricePerMile);


// Getter methods
    std::string getSource() const;
    std::string getDestination() const;
    int getDistance() const;
    std::string getDriver() const;
    std::string getBusModel() const;
    int getMaxTravelers() const;
    int getCurrentTravelers() const;
    double getPrice() const;
    std::string getID() const;
    double calculatePrice() const;

    // Setter methods
    void setSource(const std::string& source);
    void setDestination(const std::string& destination);
    void setDistance(int distance);
    void setDriver(const std::string& driver);
    void setBusModel(const std::string& busModel);
    void setMaxTravelers(int maxTravelers);
    void setCurrentTravelers(int currentTravelers);
    //void setPrice(double price);
    void setID(const std::string& id);

    // Other methods
    bool addTraveler();
    void removeTraveler();

private:
    std::string id_;
    std::string source_;
    std::string destination_;
    int distance_;
    std::string driver_;
    std::string busModel_;
    int maxTravelers_;
    int currentTravelers_;
    double price_;
    double pricePerMile_;
};

#endif //BUSTICKETINGSYSTEM_TRIP_H