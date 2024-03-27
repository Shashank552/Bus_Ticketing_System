//
// Created by mulam on 3/27/2024.
//

#include "Booking.h"
Booking::Booking(const Trip& trip, const Discount* discount)
        : trip_(trip), discount_(discount), price_(trip.getDistance() * 0.005) {}

double Booking::getPrice() const {
    return price_;
}

double Booking::getDiscountPrice() const {
    return discount_ ? discount_->applyDiscount(price_) : price_;

}