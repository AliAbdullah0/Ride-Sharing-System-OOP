//
// Created by DELL on 12/03/2026.
//

#ifndef VEHICLE_H
#define VEHICLE_H
#include "Utils.h"
#include <string>
using namespace std;

class Vehicle {
    int id;
    string plateNo;
    string model;
    string type;
public:
    Vehicle(string plateNo, string model, string type);
    void showVehicle() const;
    string getModel() const;
    string getType() const;
    string getPlateNo() const;
};


#endif //OOP_PROJECT_2ND_SEMESTER_VEHICLE_H