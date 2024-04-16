//
// Created by kalya on 3/27/2024.
//

#ifndef BUSTICKETINGSYSTEM_TRIP_H
#define BUSTICKETINGSYSTEM_TRIP_H
#include <iostream>
class Trip {
public:
    Trip(const std::string& source, const std::string& destination, int distance, const std::string& driver, const std::string& busModel, int maxTravelers);

    std::string getSource() const;
    std::string getDestination() const;
    int getDistance() const;
    std::string getDriver() const;
    std::string getBusModel() const;
    int getMaxTravelers() const;
    int getCurrentTravelers() const;
    double getPrice() const;

    void setSource(const std::string& source);
    void setDestination(const std::string& destination);
    void setDistance(int distance);
    void setDriver(const std::string& driver);
    void setBusModel(const std::string& busModel);
    void setMaxTravelers(int maxTravelers);
    void setCurrentTravelers(int currentTravelers);
    void setPrice(double price);
    void setID(const std::string& id);
    std::string getID() const;


    bool addTraveler();
    bool removeTraveler();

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

    int getID(const std::string &id);
};

#endif //BUSTICKETINGSYSTEM_TRIP_H
