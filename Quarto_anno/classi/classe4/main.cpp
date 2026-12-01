#include "Menu.hpp"

int main(){
    Menu opzioni;
    int scelta;

    do{
        opzioni.stampa();
        scelta = opzioni.inputInt("Indicare il numero della scelta: ");
        opzioni.seleziona(scelta);
    } while (scelta != opzioni.getExit());
}