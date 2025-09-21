
/*
    Nombre:
    Grupo:
    Nombre del fichero: Principal_prac01_01.cpp
    Descripción: cliente de la clase Circunferencia;
*/

#include <iostream>
#include "Circunferencia.h"

using namespace std;

int main (){

    // En las siguientes líneas de código declaramos dos objetos de la clase Circunferencia;
    // Cada uno de ellos es construido por medio de uno de los constructores propios de la clase

    // Cuidado con la declaración de Circunferencia c1; o Circunferencia c1 ();
    // La segunda versión declararía una función, no un objeto;
    Circunferencia c1;
    Circunferencia c2 (7.5);
    //Circunferencia c3;
    //Circunferencia c4;

    // Las siguientes líneas de código declaran dos punteros a objetos de la clase Circunferencia;
    // De nuevo cada uno hace uso de uno de los dos constructores disponibles en esta clase;

    Circunferencia * pc1 = new Circunferencia ();
    Circunferencia * pc2 = new Circunferencia (4.8);
    Circunferencia * pc3 = new Circunferencia ();
    Circunferencia * pc4 = new Circunferencia ();

    cout << "El área de la circunferencia pc1 es " << pc1->getArea() << endl;
    cout << "El área de la circunferencia pc1 es " << pc2->getArea() << endl;

    cout << "El área de la circunferencia c1 es " << c1.getArea() << endl;
    cout << "El área de la circunferencia c2 es " << c2.getArea() << endl;

    // Introduce aquí tu propio código correspondiente a los ejercicios 4 y siguientes;


    //Como es un atributo privado no se puede usar el radio :
    //error: 'double Circunferencia::radio' is private within this context
    ////pc1->radio;
    pc1->setArea (314.16);
    pc2->setRadio (pc2->getRadio() + 6);
    pc3->setLongitud(62.832);
    pc4->setArea (pc4->getArea());

    cout << pc1->getArea() << endl;
    cout << pc2->getRadio() << endl;
    cout << pc3->getLongitud() << endl;
    cout << pc4->getRadio() << endl;
    return 0;
}
