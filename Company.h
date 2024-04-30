#ifndef COMPANY_H
#define COMPANY_H

#include <vector>
#include "Trip.h"

/**
 * @brief The Company class represents a company that manages trips.
 */
class Company {
public:
    /**
     * @brief Add a trip to the company's list of trips.
     *
     * @param trip The trip to add.
     */
    void addTrip(const Trip& trip);

    /**
     * @brief Remove trips with the specified destination from the company's list of trips.
     *
     * @param destination The destination to remove trips for.
     */
    void removeTrip(const std::string& destination);

    /**
     * @brief Get the list of trips managed by the company.
     *
     * @return const std::vector<Trip>& Reference to the vector containing all trips.
     */
    const std::vector<Trip>& getTrips() const;

private:
    std::vector<Trip> trips; ///< Vector to store the trips managed by the company.
};

#endif
