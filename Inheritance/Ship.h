#ifndef SHIP_H
#define SHIP_H

#include "Vehicle.h"



class Ship : public Vehicle {
public:
    bool hasSail;  

 
    Ship(int id = 0, string model = "Unknown", string vendor = "Unknown",
        Engine eng = Engine(), bool sail = false)
        : Vehicle(id, model, vendor, eng)
    {
        hasSail = sail;
    }
 
    void show() override {
        cout << "=== GƏMİ ===" << endl;
        Vehicle::show();
        cout << "Yelkeni var: " << (hasSail ? "Beli" : "Xeyr") << endl;
    }
};

#endif