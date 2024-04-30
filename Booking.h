#ifndef BOOKING_H
#define BOOKING_H

#include "Trip.h"
#include <string>
#include <iomanip>
#include <sstream>

class Booking {
public:
    Booking(const Trip& trip, std::string name, bool isOnline, bool isStudent, bool isMilitary, bool isMember);

    double calculatePrice() const;
    std::string getReceipt() const;
    const std::string& getName() const;
    const Trip& getTrip() const;

private:
    static int nextId;  // Static counter for generating unique IDs
    int bookingId;
    std::string passengerName;
    Trip trip;
    bool isOnline;
    bool isStudent;
    bool isMilitary;
    bool isMember;
};

#endif