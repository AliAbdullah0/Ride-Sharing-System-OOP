//
// Created by DELL on 12/03/2026.
//

#ifndef TRIP_H
#define TRIP_H
#include <string>
#include "Driver.h"
#include "Passenger.h"

class Trip {
    int tripId;
    Passenger *passenger;
    Driver *driver;
    Vehicle *vehicle;
    bool active;

    void exportToFile() const;

public:
    Trip(Passenger *passenger,Driver *driver,Vehicle *vehicle);
    void tripDetails() const;
    void endTrip();
    void startTrip() const;
    void cancelTrip();
    void acceptTrip();
    bool isActive() const;
};


#endif //TRIP_H