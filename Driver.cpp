//
// Created by DELL on 12/03/2026.
//

#include "Driver.h"
#include <iostream>
#include "Utils.h"

Driver::Driver(string name, float rating, Vehicle* vehicle) {
    this->id = generateId();
    this->name = name;
    this->vehicle = vehicle;
    this->rating = rating;
}

void Driver::acceptTrip() {
    cout << "Driver accepted Trip" << endl;
}

void Driver::startTrip() {
    cout << "Driver started Trip" << endl;
}

string Driver::getName() const {
    return name;
}

float Driver::getRating() const {
    return rating;
}

void Driver::endTrip() {
    cout << "Driver ended Trip" << endl;
}

void Driver::showDriver() const {
    cout << "Driver Name:" << name << endl;
    cout << "Driver Rating:" << rating << endl;
}