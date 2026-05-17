//
// Created by DELL on 12/03/2026.
//

#include "Passenger.h"
#include <iostream>

#include "Utils.h"

Passenger::Passenger(string name) {
    this->id = generateId();
    this->name = name;
}

void Passenger::requestTrip() {
    cout<<name<<" requested a Trip"<<endl;
}

void Passenger::showPassenger() {
    cout<<"Passenger Id:"<<id<<endl;
    cout<<"Passenger Name:"<<name<<endl;
}

string Passenger::getName() const {
    return name;
}
