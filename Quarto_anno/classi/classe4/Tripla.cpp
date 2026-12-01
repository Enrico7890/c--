#include "Tripla.hpp"

//**********DEFINIZIONE METODI CLASSE TRIPLA**********//

Tripla::Tripla(){
    a = 0;
    b = 0;
    c = 0;
    sostA = false;
    sostB = false;
    sostC = false;
}

Tripla::Tripla(double x, double y, double z){
    a = x;
    b = y;
    c = z;
    sostA = false;
    sostB = false;
    sostC = false;
}

double Tripla::getA(){
    return a;
}

double Tripla::getB(){
    return b;
}

double Tripla::getC(){
    return c;
}

void Tripla::setA(double x){
    a = x;
    sostA = true;
}

void Tripla::setB(double y){
    b = y;
    sostB = true;
}

void Tripla::setC(double z){
    c = z;
    sostC = true;
}

double Tripla::somma(){
    return a + b + c;
}

double Tripla::prodotto(){
    return a * b * c;
}

double Tripla::media(){
    return somma() / 3;
}

bool Tripla::sostituita(){
    return sostA || sostB || sostC;
}