//Created by Jabborqulov Sherali Id230304 on 2025/10/09
//homework1 VEHICLE_H
#ifndef VEHICLE_H
#define VEHICLE_H
#include <iostream>
#include <string>
using namespace std;

class Vehicle {
private:
    string brand;
    int year;
    static int totalVehicles;

public:
    Vehicle(string ba, int ya) : brand(ba), year(ya) {
        ++totalVehicles;
    }

    void displayInfo() const {
        cout << "Brand: " << brand << endl;
        cout << "Year: "  << year  << endl;
    }

    static int getTotal() {
        return totalVehicles;
    }

    ~Vehicle() {
        cout << "Vehicle is destroyed" << endl;
    }
};

#endif
