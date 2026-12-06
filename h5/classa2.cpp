#include "classa2.h"
#include "classb.h"

classa2::classa2(classb &value):refB(value)
{
}

string classa2::getBinfo()
{
    return refB.getInfo();
}

void classa2::setBinfo(string value)
{
    refB.setInfo(value);
}
