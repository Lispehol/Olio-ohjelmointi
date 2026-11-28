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
    //unique_ptr huolehtii siitä, että kun Car olio tuhoutuu, sen omistamat
    //Wheel ja Engine oliot tuhoutuvat automaattisesti
    unique_ptr<Engine> objEngine;
    unique_ptr<Wheel> objWheel1;
    unique_ptr<Wheel> objWheel2;
    unique_ptr<Wheel> objWheel3;
    unique_ptr<Wheel> objWheel4;
    string model;
    string brand;

public:
    Car(); //default constructor
    Car(string model, string brand);

    string getModel() const;
    void setModel(const string &newModel);

    string getBrand() const;
    void setBrand(const string &newBrand);

    //Aseta metodissa setEngine moottorille ominaisuudet: hevosvoimia=150 ja moottorintilavuus=2.0
    void setEngine();
    //Aseta metodissa setWheels, kullekin renkaalle ominaisuudet: koko=17 ja tyyppi=kesarengas
    void setWheels();

    void printDetails();
};

#endif // CAR_H
