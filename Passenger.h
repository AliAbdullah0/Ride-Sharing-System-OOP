//
// Created by DELL on 12/03/2026.
//

#ifndef PASSENGER_H
#define PASSENGER_H
#include <string>
using namespace std;
class Passenger
{
    int id;
    string name;
public:
    Passenger(string name);
    void requestTrip();
    string getName() const;
    void showPassenger();
};


#endif