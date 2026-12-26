/* Realizzare un progetto che, con l’approccio OOP in linguaggio C++ , implementi un programma che permetta di definire la classe 
QUADRUPLA con relativi attributi e metodi. Realizzare anche la classe MENU con attributi e metodi che permettano di eseguire 
tutte le operazioni di Input/Output. Si deve poter avere l'opportunità di scegliere tra:
inserire un nuovo primo elemento della quadrupla 
inserire un nuovo secondo elemento della quadrupla
inserire un nuovo terzo elemento della quadrupla
inserire un nuovo quarto elemento della quadrupla
calcolare la Somma degli elementi appartenenti alla quadrupla
calcolare il Prodotto degli elementi appartenenti alla quadrupla
calcolare la Media degli elementi appartenenti alla quadrupla
visualizzare tutti gli elementi della quadrupla */

#include "quadrupla.hpp"

Quadrupla::Quadrupla(){
    a = 0;
    b = 0;
    c = 0;
    d = 0;
}

Quadrupla::Quadrupla(double x, double y, double z, double w){
    a = x;
    b = y;
    c = z; 
    d = w;
}

double Quadrupla::getA(){
    return a;
}

double Quadrupla::getB(){
    return b;
}

double Quadrupla::getC(){
    return c;
}

double Quadrupla::getD(){
    return d;
}

void Quadrupla::setA(double x){
    a = x;
}

void Quadrupla::setB(double y){
    b = y;
}

void Quadrupla::setC(double z){
    c = z;
}

void Quadrupla::setD(double w){
    d = w;
}

double Quadrupla::somma(){
    return a + b + c + d;
}

double Quadrupla::prodotto(){
    return a * b * c * d;
}

double Quadrupla::media(){
    return somma() / 4;
}