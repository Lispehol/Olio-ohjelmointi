#include <iostream>
#include "car.h"
#include <memory>

using namespace std;

int main()
{
    /*LuoCar-olio (brand Toyota ja model Corolla)
    Kutsu Car-olion setEngine metodia
    Kutsu Car-olion setWheels metodia
    */
    Car carObject("Corolla", "Toyota");
    carObject.setEngine();
    carObject.setWheels();
    carObject.printDetails();

    return 0;
}
