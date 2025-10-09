//Created by Jabborqulov Sherali Id230304 on 2025/10/09
//homework1 CAR_H
#ifndef CAR_H
#define CAR_H
#include <iostream>
#include <string>
#include "Vehicle.h"
using namespace std;

class Car : public Vehicle {
private:
    int doors;

public:
    Car(string ba, int ya, int da) : Vehicle(ba, ya), doors(da) {}

    void displayInfo() const {
        Vehicle::displayInfo();
        cout << "Doors: " << doors << endl;
    }

    ~Car() {
        cout << "Car is destroyed" << endl;
    }
};

#endif
