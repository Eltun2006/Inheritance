#ifndef AIRPLANE_H
#define AIRPLANE_H

#include "Vehicle.h"

 

class Airplane : public Vehicle {
public:
    int engineCount;          
    int passengersCapacity;   
     
    Airplane(int id = 0, string model = "Unknown", string vendor = "Unknown",
        Engine eng = Engine(), int engCount = 2, int passCap = 100)
        : Vehicle(id, model, vendor, eng)
    {
        engineCount = engCount;
        passengersCapacity = passCap;
    }

 
    void show() override {
        cout << "=== TƏYYARƏ ===" << endl;
        Vehicle::show();
        cout << "Motor sayi: " << engineCount << endl;
        cout << "Sernishin tutumu: " << passengersCapacity << " nefer" << endl;
    }
};

#endif