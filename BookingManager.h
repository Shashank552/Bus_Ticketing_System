//
// Created by mulam on 4/29/2024.
//

#ifndef BUSTICKETINGSYSTEM_BOOKINGMANAGER_H
#define BUSTICKETINGSYSTEM_BOOKINGMANAGER_H
#include "Booking.h"
#include <vector>
#include <fstream>

class BookingManager {
public:
    BookingManager(std::ofstream& outFile);
    void bookTicket(const std::string& id, const std::string& name, const std::string& idType);
    void cancelTicket(const std::string& name);
    void applyDiscount(const std::string& id, double discount);

private:
    std::vector<Booking> bookings_;


};


#endif //BUSTICKETINGSYSTEM_BOOKINGMANAGER_H
