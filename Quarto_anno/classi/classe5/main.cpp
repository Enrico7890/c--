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

#include <iostream>
#include <string>
#include "menu.hpp"
using namespace std;

int main(){
    Menu opzioni;
    int scelta;
    do{
        opzioni.stampa();
        scelta = opzioni.inputInt("Indica il numero della scelta");
        opzioni.seleziona(scelta);
    }while(scelta != opzioni.getExit());
}