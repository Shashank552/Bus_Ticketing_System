//
// Created by mulam on 4/29/2024.
//

#ifndef BUSTICKETINGSYSTEM_BOOKINGMANAGER_H
#define BUSTICKETINGSYSTEM_BOOKINGMANAGER_H
#include "Booking.h"
#include <vector>
#include <fstream>
#include "TripManager.h"
class BookingManager {
public:
    std::vector<Booking>& getBookings();
    BookingManager(TripManager& tripManager, std::ofstream& outFile);
    void bookTicket(const std::string& id, const std::string& name, const std::string& idType);
    void cancelTicket(const std::string& name);
    void applyDiscount(const std::string& id, double discount);

private:

    std::vector<Booking> bookings_;
    TripManager& tripManager;

    std::ofstream &outFile_;
};


#endif //BUSTICKETINGSYSTEM_BOOKINGMANAGER_H
