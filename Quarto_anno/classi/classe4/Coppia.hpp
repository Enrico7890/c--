#include <iostream>
#include <string>
using namespace std;

// Una classe e' un modello che descrive quali dati possiede un oggetto
// e quali operazioni possono essere eseguite su quei dati.

//****************CLASSE COPPIA**************//
class Coppia {
private:
    // Membri private: accessibili solo dai metodi della classe (incapsulamento).
    double primo;
    double secondo;
    bool sostPrimo;     // true se il primo elemento e' stato sostituito
    bool sostSecondo;   // true se il secondo elemento e' stato sostituito

public:
    // Costruttore di default: crea una Coppia con valori nulli.
    Coppia();
    // Costruttore con parametri: crea una Coppia gia' inizializzata.
    Coppia(double p, double s);

    // Getter: restituiscono il valore di un attributo privato.
    double getPrimo();
    double getSecondo();

    // Setter: modificano un attributo privato e segnalano la sostituzione.
    void setPrimo(double p);
    void setSecondo(double s);

    // Operazioni sugli elementi della coppia.
    double somma();
    double prodotto();
    double media();
    bool sostituita();
};