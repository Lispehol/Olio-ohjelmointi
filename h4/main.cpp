#include <iostream>
#include "car.h"
#include <memory>

using namespace std;

int main()
{
    Car carObject("Corolla", "Toyota");
    carObject.setEngine();
    carObject.setWheels();
    carObject.printDetails();

    return 0;
}
