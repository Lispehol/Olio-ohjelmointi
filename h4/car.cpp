#include "car.h"

Car::Car() {
    model = "";
    brand = "";

    setEngine();
    setWheels();
}

Car::Car(string model, string brand) {
    this->model = model;
    this->brand = brand;

    setEngine();
    setWheels();
}

string Car::getBrand() const
{
    return brand;
}

void Car::setBrand(const string &newBrand)
{
    brand = newBrand;
}

void Car::setEngine()
{
     objEngine = make_unique<Engine>(150, 2.0);
}

void Car::setWheels()
{
    objWheel1 = make_unique<Wheel>(17, "kesarengas");
    objWheel2 = make_unique<Wheel>(17, "kesarengas");
    objWheel3 = make_unique<Wheel>(17, "kesarengas");
    objWheel4 = make_unique<Wheel>(17, "kesarengas");
}

void Car::printDetails()
{
    cout << "Auto: " << model << " " << brand << endl;
    cout << "Moottori: "<<objEngine->getHorsepower()<<" hp, "<<objEngine->getDisplacement()<<" L"<<endl;
    for(int i = 0; i < 4; i++){
        cout << "Rengas " << i + 1 << ": "
             << (i == 0 ? objWheel1 : i == 1 ? objWheel2 : i == 2 ? objWheel3 : objWheel4)->getSize()
             << " tuumaa, "
             << (i == 0 ? objWheel1 : i == 1 ? objWheel2 : i == 2 ? objWheel3 : objWheel4)->getType()
             << endl;
    }
}

string Car::getModel() const
{
    return model;
}

void Car::setModel(const string &newModel)
{
    model = newModel;
}
