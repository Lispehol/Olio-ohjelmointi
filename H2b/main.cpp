#include <iostream>
#include <vector>
#include "car.h"

using namespace std;

int main()
{
    vector<Car> carList;
    //creating objects to the list
    carList.emplace_back("Volvo", "V70", 2012);
    carList.emplace_back("Fiat", "Punto", 2015);
    carList.emplace_back("Toyota", "Avensis", 2022);


    //print second object
    cout<<"Second car: "<<endl;
    carList[1].printData();
    //print all objects using for-loop
    cout << "\nAll cars:" << endl;

    for (int i = 0; i < carList.size(); i++) {
        carList[i].printData();
        cout << endl;
    }
    return 0;
}
