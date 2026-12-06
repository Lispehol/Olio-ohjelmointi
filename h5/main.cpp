#include <iostream>
#include "classa1.h"
#include "classb.h"
#include "classa2.h"

using namespace std;

int main()
{
    int a = 5;
    int b = 6;

    // Tulostetaan muuttujan a arvo ja muistiosoite
    cout <<"a:n arvo on: " << a << " ja osoitin on: " << &a <<endl;

    // Luodaan osoitin pointerA ja tallennetaan siihen muuttujan a osoite
    int* pointerA = &a;

    // Tulostetaan osoittimen osoittama muistiosoite
    cout << "Pointterin osoittama osoite on:  " << pointerA << endl;

    // Tulostetaan osoittimen osoittaman muistipaikan sisältö
    cout << "Pointterin osoittaman muistipaikan arvo on:  " << *pointerA << endl;


    // Luodaan referenssi refA, joka viittaa muuttujaan a
    int& refA = a;

    // Tulostetaan referenssin osoittaman muistipaikan osoite
    cout << "refA osoittaa osoitteeseen " << &refA << endl;

    // Tulostetaan referenssin osoittaman muistipaikan sisältö
    cout << "RefA:n osoittama muistipaikan arvo: " << refA << endl;

    //kokeile vaihtaa refA osoittamaan muuttujaan b
    refA = b;


    // Tulostetaan referenssin osoittaman muistipaikan osoite
    cout << "refA osoittaa osoitteeseen " << &refA << endl;

    // Tulostetaan referenssin osoittaman muistipaikan sisältö
    cout << "RefA:n osoittama muistipaikan arvo: " << refA << endl;


    // Luodaan osoitin pointerA ja tallennetaan siihen muuttujan a osoite
    pointerA = &b;
    // Tulostetaan osoittimen osoittama muistiosoite
    cout << "Pointterin osoittama osoite on:  " << pointerA << endl;

    // Tulostetaan osoittimen osoittaman muistipaikan sisältö
    cout << "Pointterin osoittaman muistipaikan arvo on:  " << *pointerA << endl;

    classb objB;
    objB.setInfo("Olion B asettama info");

    classa1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    classb &refB=objB;
    classa2 objA2(refB);
    objA2.setBinfo("Olion Arg asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

return 0;
}
