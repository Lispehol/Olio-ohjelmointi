#ifndef CLASSA1_H
#define CLASSA1_H
#include <iostream>
using namespace std;
#include "classb.h"

class classa1
{
private:
    classb objectB;
public:
    classa1(classb);//Luodaan kopio ClassB-luokan oliosta
    string getBinfo();
    void setBinfo(string);
};

#endif // CLASSA1_H
