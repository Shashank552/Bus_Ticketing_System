//
// Created by mulam on 3/27/2024.
//

#ifndef BOOKING_H
#define BOOKING_H

#include <string>
#include "trip.h"
class Booking {
public:
    Booking(const std::string& name, const std::string& id, const Trip& trip);

    std::string getName() const;
    std::string getID() const;
    const Trip& getTrip() const;
    double getPrice() const;



    void setName(const std::string& name);
    void setID(const std::string& id);
    void setTrip(const Trip& trip);
    void setPrice(double price);


    void applyDiscount(double discount);

private:
    std::string name_;
    std::string id_;
    Trip trip_;
    double price_;
};

#endif
