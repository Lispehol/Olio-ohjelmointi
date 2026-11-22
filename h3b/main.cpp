#include <iostream>
#include "animal.h"
#include "dog.h"

using namespace std;

int main()
{
    Animal animal1;
    Dog dog1;

    animal1.callOut(); //call animal-class method
    dog1.callOut();//call Dog-class overridden method

    return 0;
}
