//Created by Jabborqulov Sherali Id230304 on 2025/10/09
//homework1 ELECTRICCAR_H
#ifndef ELECTRICCAR_H
#define ELECTRICCAR_H
#include <string>
#include <iostream>
#include "Car.h"
using namespace std;

class ElectricCar : public Car {
private:
    int batteryRange;

public:
    ElectricCar(const string& ba, int ya, int da, int range)
        : Car(ba, ya, da), batteryRange(range) {}

    void displayInfo() const {
        Car::displayInfo();
        cout << "Battery Range: " << batteryRange << " km" << endl;
    }

    ~ElectricCar() {
        cout << "Electric car is destroyed" << endl;
    }
};

#endif

