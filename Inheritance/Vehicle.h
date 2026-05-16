#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <string>
#include "Engine.h"
using namespace std;
 

class Vehicle {
public:
    int    id;       
    string model;    
    string vendor;  
    Engine engine;  

    
    Vehicle(int id = 0, string model = "Unknown",
        string vendor = "Unknown", Engine eng = Engine()) {
        this->id = id;
        this->model = model;
        this->vendor = vendor;
        this->engine = eng;
    }
 
    virtual void show() {
        cout << "ID: " << id << endl;
        cout << "Model: " << model << endl;
        cout << "Vendor: " << vendor << endl;
        engine.show();
    }
    virtual ~Vehicle() {}
};

#endif