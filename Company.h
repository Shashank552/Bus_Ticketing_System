//
// Created by shashank mangalapally on 27/03/24.
//

#ifndef BUSTICKETINGSYSTEM_COMPANY_H
#define BUSTICKETINGSYSTEM_COMPANY_H

#include <vector>
#include "trip.h"
#include "booking.h"

class Company {
public:
    void addTrip(const Trip& trip);
    void removeTrip(const std::string& id);
    const Trip* findTrip(const std::string& id) const;
    const std::vector<Booking>& getBookings() const;


    void bookTicket(const std::string& id, const std::string& name, const std::string& idType);
    void cancelTicket(const std::string& id);

    void applyDiscount(const std::string& id, double discount);

    void printTrips() const;



private:
    std::vector<Trip> trips_;
    std::vector<Booking> bookings_;
};

#endif //BUSTICKETINGSYSTEM_COMPANY_H
