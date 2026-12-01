#include <iostream>
#include <string>
using namespace std;

//****************CLASSE TRIPLA**************//
class Tripla {
private:
    double a;
    double b;
    double c;
    bool sostA;     // true se il primo elemento e' stato sostituito
    bool sostB;     // true se il secondo elemento e' stato sostituito
    bool sostC;     // true se il terzo elemento e' stato sostituito

public:
    Tripla();
    Tripla(double x, double y, double z);

    double getA();
    double getB();
    double getC();

    void setA(double x);
    void setB(double y);
    void setC(double z);

    double somma();
    double prodotto();
    double media();
    bool sostituita();
};