#ifndef ANIMAL_H
#define ANIMAL_H

class Animal
{
public:
    Animal();
    //virtual method, subclass can override
    virtual void callOut();
    //virtual destructor
    virtual ~Animal() = default;
};

#endif // ANIMAL_H
