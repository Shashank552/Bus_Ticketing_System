//
// Created by mulam on 3/27/2024.
//

#include "Booking.h"
Booking::Booking(const Trip& trip, const Discount* discount)
        : trip_(trip), discount_(discount), price_(trip.getDistance() * 0.005) {}

double Booking::getPrice() const {

}

double Booking::getDiscountPrice() const {


}