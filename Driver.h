//
// Created by DELL on 12/03/2026.
//

#ifndef DRIVER_H
#define DRIVER_H
#include "Vehicle.h"

class Driver {
    int id;
    string name;
    float rating = 0.0;
    Vehicle* vehicle;
    public:

    Driver( string name, float rating, Vehicle *vehicle);

    void acceptTrip();
    void startTrip();
    void endTrip();
    void showDriver() const;
    string getName() const;
    float getRating() const;
};


#endif //OOP_PROJECT_2ND_SEMESTER_DRIVER_H