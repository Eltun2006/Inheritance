#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

 

class Car : public Vehicle {
public:
    bool hasSpoiler;  

 
    Car(int id = 0, string model = "Unknown", string vendor = "Unknown",
        Engine eng = Engine(), bool spoiler = false)
        : Vehicle(id, model, vendor, eng) 
    {
        hasSpoiler = spoiler;
    }

 
    void show() override {
        cout << "=== AVTOMOBIL ===" << endl;
        Vehicle::show(); 
        cout << "Spoyleri var: " << (hasSpoiler ? "Beli" : "Xeyr") << endl;
    }
};

#endif