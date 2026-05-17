#include "Trip.h"
#include "Utils.h"
#include <iostream>
#include <fstream>
#include <ctime>
#include <string>
using namespace std;

Trip::Trip(Passenger* passenger, Driver* driver, Vehicle* vehicle) {
    this->tripId = generateId();
    this->passenger = passenger;
    this->driver = driver;
    this->vehicle = vehicle;
    active = false;
}

void Trip::acceptTrip() {
    string name = driver->getName();
    cout << "Driver " << name << " accepted the trip." << endl;
    active = true;
    driver->acceptTrip();
}

void Trip::startTrip() const {
    if (active) {
        cout << "Trip started." << endl;
    } else {
        cout << "Trip not accepted yet!" << endl;
    }
}

void Trip::endTrip() {
    if (active) {
        cout << "Trip ended." << endl;
        driver->endTrip();
        active = false;
        exportToFile();
    } else {
        cout << "Trip not active!" << endl;
    }
}

void Trip::cancelTrip() {
    if (active) {
        cout << "Trip cancelled." << endl;
        active = false;
    } else {
        cout << "Trip not active, nothing to cancel!" << endl;
    }
}

void Trip::tripDetails() const {
    if (active) {
        cout << "Trip Details" << endl;
        cout << "Trip ID: " << tripId << endl;
        passenger->showPassenger();
        driver->showDriver();
        vehicle->showVehicle();
    } else {
        cout << "Trip not active!" << endl;
    }
}

bool Trip::isActive() const {
    return active;
}

void Trip::exportToFile() const {
    string filename = "trip_" + to_string(tripId) + ".txt";

    ofstream file(filename);

    if (!file.is_open()) {
        cout << "Warning: Could not save trip receipt to file." << endl;
        return;
    }

    time_t now = time(0);
    char timestamp[26];
    ctime_s(timestamp, sizeof(timestamp), &now);

    file << "         RIDE SHARING SYSTEM            " << endl;
    file << "              Trip Receipt              " << endl;
    file << "Date & Time : " << timestamp;
    file << "Trip ID     : " << tripId << endl;
    file << "PASSENGER DETAILS" << endl;
    file << "  Name      : " << passenger->getName() << endl;
    file << "DRIVER DETAILS" << endl;
    file << "  Name      : " << driver->getName() << endl;
    file << "  Rating    : " << driver->getRating() << " / 5" << endl;
    file << "VEHICLE DETAILS" << endl;
    file << "  Model     : " << vehicle->getModel() << endl;
    file << "  Type      : " << vehicle->getType() << endl;
    file << "  Plate No  : " << vehicle->getPlateNo() << endl;
    file << "        Thank you for riding with us!   " << endl;

    file.close();

    cout << "Trip receipt saved to: " << filename << endl;
}