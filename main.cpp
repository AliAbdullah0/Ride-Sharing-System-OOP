//
// Created by DELL on 12/03/2026.
//
#include <iostream>
using namespace std;
#include "Passenger.h"
#include "Trip.h"
#include "Vehicle.h"
#include "Driver.h"
#include "Utils.h"

int main() {

    srand(time(0));

    Vehicle vehicles[] = {
        Vehicle("Toyota Corolla","2021","Sedan"),
        Vehicle("Honda Accord","2020","SUV"),
        Vehicle("BMW M5","2022","Sedan"),
        Vehicle("Nissan GTR ","2023","Luxury")
    };

    Driver drivers[] = {
        Driver("Ahmed",5,&vehicles[0]),
        Driver("Usman",4,&vehicles[1]),
        Driver("Hassan",5,&vehicles[2]),
        Driver("Bilal",3,&vehicles[3])
    };

    int choice;

    do {
        cout<<"\nRide Sharing System\n";
        cout<<"1. Book Trip\n";
        cout<<"2. Exit\n";
        cout<<"Choice: ";
        cin>>choice;

        if (choice == 1) {

            string name;
            cout << "Enter passenger name: ";
            cin >> name;

            Passenger passenger(name);
            passenger.requestTrip();

            int index = rand() % 4;
            Driver* driver = &drivers[index];
            Vehicle* vehicle = &vehicles[index];

            Trip trip(&passenger, driver, vehicle);

            cout << "\nDriver Assigned\n";
            driver->showDriver();
            cout << "\nVehicle\n";
            vehicle->showVehicle();

            int action;
            do {
                cout << "\nTrip Menu\n";
                cout << "1. Accept Trip\n";
                cout << "2. Start Trip\n";
                cout << "3. End Trip\n";
                cout << "4. Cancel Trip\n";
                cout << "5. Show Trip Details\n";
                cout << "6. Back to Main Menu\n";
                cout << "Choice: ";
                cin >> action;

                switch(action) {
                    case 1:
                        trip.acceptTrip();
                        break;
                    case 2:
                        trip.startTrip();
                        break;
                    case 3:
                        trip.endTrip();
                        break;
                    case 4:
                        trip.cancelTrip();
                        break;
                    case 5:
                        trip.tripDetails();
                        break;
                    case 6:
                        cout << "Returning to main menu...\n";
                        break;
                    default:
                        cout << "Invalid option.\n";
                }

            } while(action != 6);
        }

    } while(choice!=2);

}
