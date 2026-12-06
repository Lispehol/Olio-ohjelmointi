#ifndef CLASSA2_H
#define CLASSA2_H
using namespace std;
#include "classb.h"

class classa2
{
private:
    classb &refB;
public:
    classa2(classb&); //Annetaan argumenttina B-luokan olion osoite
    string getBinfo();
    void setBinfo(string);
};

#endif // CLASSA2_H
