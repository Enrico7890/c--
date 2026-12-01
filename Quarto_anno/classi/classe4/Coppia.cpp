#include "Coppia.hpp"

Coppia::Coppia(){
    primo = 0;
    secondo = 0;
    sostPrimo = false;
    sostSecondo = false;
}


Coppia::Coppia(double p, double s){
    primo = p;
    secondo = s;
    sostPrimo = false;
    sostSecondo = false;
}

double Coppia::getPrimo(){
    return primo;
}

double Coppia::getSecondo(){
    return secondo;
}

void Coppia::setPrimo(double p){
    primo = p;
    sostPrimo = true;
}

void Coppia::setSecondo(double s){
    secondo = s;
    sostSecondo = true;
}

double Coppia::somma(){
    return primo + secondo;
}

double Coppia::prodotto(){
    return primo * secondo;
}

double Coppia::media(){
    return somma() / 2;
}

bool Coppia::sostituita(){
    return sostPrimo || sostSecondo;
}