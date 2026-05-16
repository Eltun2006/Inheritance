#ifndef VEHICLEDEPO_H
#define VEHICLEDEPO_H

#include "Stack.h"
#include "Car.h"
#include "Ship.h"
#include "Airplane.h"

 

class VehicleDepo {
public:
    Stack<Car>      cars;      
    Stack<Ship>     ships;      
    Stack<Airplane> airplanes;  
 
    VehicleDepo() : cars(50), ships(50), airplanes(50) {
 
    }
 
    void addCar(Car car) {
        cars.push(car);
    }
 
    void addShip(Ship ship) {
        ships.push(ship);
    }

 
    void addAirplane(Airplane airplane) {
        airplanes.push(airplane);
    }

 
    void showAllVehicle() {
        cout << "\n========================================" << endl;
        cout << "         DEPO - BUTUN VASITELER         " << endl;
        cout << "========================================\n" << endl;
 
        cout << "--- AVTOMOBILLER (" << cars.size() << " eded) ---" << endl;
        if (cars.isEmpty()) {
            cout << "  Heç bir avtomobil yoxdur." << endl;
        }
        else {
            for (int i = 0; i < cars.size(); i++) {
                cars.getAt(i).show();
                cout << "----------------------------------------" << endl;
            }
        }
         
       
        cout << "\n--- GEMİLER (" << ships.size() << " eded) ---" << endl;
        if (ships.isEmpty()) {
            cout << "  Heç bir gemi yoxdur." << endl;
        }
        else {
            for (int i = 0; i < ships.size(); i++) {
                ships.getAt(i).show();
                cout << "----------------------------------------" << endl;
            }
        }

       
        cout << "\n--- TEYYARELER (" << airplanes.size() << " eded) ---" << endl;
        if (airplanes.isEmpty()) {
            cout << "  Heç bir teyyare yoxdur." << endl;
        }
        else {
            for (int i = 0; i < airplanes.size(); i++) {
                airplanes.getAt(i).show();
                cout << "----------------------------------------" << endl;
            }
        }

        cout << "\n========================================\n" << endl;
    }
};

#endif