//
// Created by mulam on 3/27/2024.
//

#ifndef BUS_TICKETING_SYSTEM_BOOKING_H
#define BUS_TICKETING_SYSTEM_BOOKING_H

#include "Trip.h"
#include "Company.h"

class Booking {
public:
    Booking(const Trip& trip, const Company* discount = nullptr);

    double getPrice() const;
    double getDiscountPrice() const;

private:
    const Trip& trip_;
    const Company* discount_;
    double price_

};


#endif //BUS_TICKETING_SYSTEM_BOOKING_H
