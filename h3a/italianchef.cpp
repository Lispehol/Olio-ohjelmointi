#include "italianchef.h"

ItalianChef::ItalianChef(string name):Chef(name) {
    cout << "ItalianChef" << name << " konstruktori" << endl;
}

ItalianChef::~ItalianChef()
{
    cout << "ItalianChef " << name << " dekonstruktori" << endl;
}

void ItalianChef::makePasta()
{
    cout << "ItalianChef " << name << " makes pasta" << endl;
}

string ItalianChef::getName()
{
    return name;
}
