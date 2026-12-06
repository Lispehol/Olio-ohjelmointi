#include "classb.h"

classb::classb() {}

string classb::getInfo() const
{
    return info;
}

void classb::setInfo(const string &newInfo)
{
    info = newInfo;
}
