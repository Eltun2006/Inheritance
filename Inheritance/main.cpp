#include <iostream>
#include "VehicleDepo.h"
using namespace std;

int main() {

 
    Engine motor1(1001, "BMW Motorenwerk", 3.0);
    Engine motor2(1002, "MAN Diesel", 12.5);
    Engine motor3(1003, "CFM International", 120.0);
    Engine motor4(1004, "Toyota", 1.8);
    Engine motor5(1005, "Rolls-Royce", 200.0);
 
    Car car1(1, "M3 Competition", "BMW", motor1, true);
    Car car2(2, "Corolla", "Toyota", motor4, false);

 
    Ship ship1(1, "Titanic II", "Harland & Wolff", motor2, false);
    Ship ship2(2, "Wind Surfer", "SailCo", motor2, true);

 
    Airplane plane1(1, "A380", "Airbus", motor3, 4, 555);
    Airplane plane2(2, "Phantom", "Boeing", motor5, 2, 300);

 
    VehicleDepo depo;

    depo.addCar(car1);
    depo.addCar(car2);

    depo.addShip(ship1);
    depo.addShip(ship2);

    depo.addAirplane(plane1);
    depo.addAirplane(plane2);
 
    depo.showAllVehicle();

    return 0;
}