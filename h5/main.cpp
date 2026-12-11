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

    // Kokeillaan sijoittaa muuttujan b arvo refA kautta.
    // Referenssi viittaa edelleen muuttujaan a.
    refA = b;

    // Tulostetaan referenssin osoittaman muistipaikan osoite
    cout << "refA osoittaa osoitteeseen " << &refA << endl;

    // Tulostetaan referenssin kautta käytettävän muistipaikan sisältö
    cout << "RefA:n osoittama muistipaikan arvo: " << refA << endl;

    // kokeillaan vaihtaa pointerA:lle muuttujan b osoite
    pointerA = &b;

    // Tulostetaan osoittimen osoittama muistiosoite
    cout << "Pointterin osoittama osoite on:  " << pointerA << endl;

    // Tulostetaan osoittimen osoittaman muistipaikan sisältö
    cout << "Pointterin osoittaman muistipaikan arvo on:  " << *pointerA << endl;

    // Luodaan classb-luokasta objB-olio
    classb objB;

    // Asetetaan objB-olion info-muuttujalle arvo setInfo-funktion avulla.
    objB.setInfo("Olion B asettama info");

    // Luodaan classa1-luokasta olio objA1 ja annetaan konstruktorille parametrina objB-olio.
    classa1 objA1(objB);

    // Asetetaan objA1-olion sisältämän classb-olion info-muuttujalle uusi arvo
    objA1.setBinfo("Olion objA1 asettama info");

    // Tulostetaan objB-olion info-muuttujan sisältö
    cout<<"objB: "<<objB.getInfo()<<endl;

    // Tulostetaan objA1-olion sisältämän olion info-muuttujan sisältö
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    // Luodaan referenssi refB, joka viittaa objB-olioon.
    classb &refB=objB;

    // Luodaan classa2-luokasta olio objA2 ja annetaan konstruktorille parametrina refB referenssi.
    classa2 objA2(refB);

    // Asetetaan objA2-olion kautta käytettävän classb-olion info-muuttujalle uusi arvo.
    objA2.setBinfo("Olion Arg asettama info");

    // Tulostetaan objB-olion info-muuttujan sisältö.
    cout<<"objB: "<<objB.getInfo()<<endl;


    // Tulostetaan objA2-olion sisältämän olion info muuttujan sisältö.
    cout<<"objA2 "<<objA2.getBinfo()<<endl;

return 0;
}
