#ifndef CAR_H
#define CAR_H
using namespace std;
#include <iostream>
#include <memory> //is needed for unique_ptr pointers
#include "engine.h"
#include "wheel.h"

class Car
{
private:
    //Unique pointers for the car's engine and four wheels (composition)
    unique_ptr<Engine> objEngine;
    unique_ptr<Wheel> objWheel1;
    unique_ptr<Wheel> objWheel2;
    unique_ptr<Wheel> objWheel3;
    unique_ptr<Wheel> objWheel4;
    string model;
    string brand;

public:
    Car(string model, string brand);

    string getModel() const;
    void setModel(const string &newModel);

    string getBrand() const;
    void setBrand(const string &newBrand);
    void setEngine();
    void setWheels();

    void printDetails();
};

#endif // CAR_H
