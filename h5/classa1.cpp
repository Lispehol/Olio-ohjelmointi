#include "classa1.h"
#include "classb.h"

classa1::classa1(classb value):objectB(value)
{
}


string classa1::getBinfo()
{
    return objectB.getInfo();
}

void classa1::setBinfo(string value)
{
    objectB.setInfo(value);
}
