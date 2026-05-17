//
// Created by DELL on 12/03/2026.
//

#include "Vehicle.h"
#include <iostream>
#include "Utils.h"
using namespace std;

Vehicle::Vehicle(string name, string type, string plateNo) {
    this->id = generateId();
    this->type = type;
    this->plateNo = plateNo;
    this->model = name;
}

void Vehicle::showVehicle() const {
    cout << "Vehicle ID:" << id << endl;
    cout << "Model:" << model << endl;
    cout << "Type:" << type << endl;
}

string Vehicle::getModel() const {
    return model;
}

string Vehicle::getType() const {
    return type;
}

string Vehicle::getPlateNo() const {
    return plateNo;
}