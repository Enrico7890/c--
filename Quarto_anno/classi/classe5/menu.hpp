#include <iostream>
#include <string>
#include "quadrupla.hpp"
using namespace std;

class Menu{
    private:
        Quadrupla q;
        int exit;

        void menuQuadrupla();
        double inputDouble(string s);

    public:
        Menu();
        int getExit();
        int inputInt(string s);
        void stampa();
        void seleziona(int n);
};