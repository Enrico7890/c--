#include <string>
#include "Coppia.hpp"
#include "Tripla.hpp"

//****************CLASSE MENU**************//
class Menu {
private:
    Coppia c;           // oggetto Coppia gestito dal menu
    Tripla t;           // oggetto Tripla gestito dal menu
    int exit;           // numero della voce che termina il programma

    void menuCoppia();
    void menuTripla();
    double inputDouble(string s);

public:
    Menu();
    int getExit();
    int inputInt(string s);
    void stampa();
    void seleziona(int n);
};