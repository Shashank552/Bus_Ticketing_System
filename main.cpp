#include <iostream>
#include <cassert>
#include "Trip.h"
#include "Booking.h"
#include "Company.h"
#include "StudentDiscount.h"



void test_book_ticket_without_discount() {
    Trip trip("New York", "Los Angeles", 2700, "John Doe", "Coach", 50);

    trip.getDistance();
    trip.getDestination();
    trip.getBusModel();
    trip.getDriver();
    trip.getSource();
    Booking ticket(trip);
    ticket.getPrice();

}

void test_book_ticket_with_discount() {
    Trip trip("New York", "Los Angeles", 2700, "John Doe", "Coach", 50);
  StudentDiscount discount;
 int d_price= discount.applyDiscount();

    Booking system(trip, const d_price);


    double price = system.getDiscountPrice()
    assert(price == 2700 * 0.85 * 0.005);
}

int main() {
        test_book_ticket_without_discount();
        std::cout << "test cases" << std::endl;

    return 0;
}
