#ifndef BOOKING_MANAGER_H
#define BOOKING_MANAGER_H

#include "Booking.h"
#include "Company.h"
#include <vector>
#include <string>
#include <map>

class BookingManager {
public:
    BookingManager(Company& company);
    bool bookTicket(const Trip& trip, std::string name, bool isOnline, bool isStudent, bool isMilitary, bool isMember);
    void cancelBooking(std::string name);
    void writeLogs(const std::string& outputFile);

private:
    Company& company;
    std::vector<Booking> bookings;
    std::vector<std::string> logs;
    std::map<int, int> tripBookings;  // Trip ID to current bookings count
};
#endif