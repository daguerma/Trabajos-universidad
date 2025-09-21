//
// Created by daguerre on 11/09/2025.
//

#ifndef PRACTICA0101P01_CIRCUNFERENCIA_H
#define PRACTICA0101P01_CIRCUNFERENCIA_H


class Circunferencia {

    private: double radio;
    private: constexpr static double PI = 3.1416;

    public: Circunferencia();
    public: Circunferencia(double r);
    public: double getRadio();
    public: void setRadio(double r);
    public: double getDiametro();
    public: void setDiametro(double d);
    public: double getLongitud();
    public: void setLongitud(double l);
    public: double getArea();
    public: void setArea(double a);
};


#endif //PRACTICA0101P01_CIRCUNFERENCIA_H