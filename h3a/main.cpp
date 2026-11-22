#include "chef.h"
#include "italianchef.h"
#include <iostream>
using namespace std;

int main()
{
    // Create a Chef object on the stack
    Chef Chef1("Gordon Ramsay");
    // Call Chef class methods
    Chef1.makeSalad();
    Chef1.makeSoup();

    // Create an ItalianChef object on the stack
    ItalianChef italianChef1("Anthony Bourdain");
    // Call inherited methods from the Chef class
    italianChef1.makeSalad();
    italianChef1.makeSoup();
    // Call the ItalianChef method
    italianChef1.makePasta();

    cout<< "Name of the Italian Chef is " << italianChef1.getName()<<endl;
    return 0;
}
