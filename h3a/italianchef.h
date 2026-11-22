#ifndef ITALIANCHEF_H
#define ITALIANCHEF_H
#include "chef.h"

// ItalianChef inherits publicly from the Chef class
class ItalianChef : public Chef
{
public:
    ItalianChef(string name);
    ~ItalianChef();

    void makePasta();
    string getName();
};

#endif // ITALIANCHEF_H
