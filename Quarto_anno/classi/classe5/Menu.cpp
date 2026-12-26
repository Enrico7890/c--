#include "menu.hpp"

Menu::Menu(){
    q = Quadrupla(1, 2, 3, 4);
    exit = 0;
}

int Menu::getExit(){
    return exit;
}

double Menu::inputDouble(string s){
    double x;
    cout << s;
    cin >> x;
    return x;
}

void Menu::stampa(){
    cout << endl << "=== MENU PRINCIPALE ===" << endl;
    cout << "1) Operazioni sulla Quadrupla" << endl;
    cout << "0) Esci" << endl;
}

void Menu::seleziona(int n){
    switch (n){
        case 1:
            menuQuadrupla();
            break;
        case 0:
            cout << "Arrivederci" << endl;
            break;
        default:
            cout << "Scelta non valida" << endl;
            break;
    }
}

void Menu::menuQuadrupla(){
    int scelta;
    do{
        cout << endl << "--- MENU Quadrupla ---" << endl;
        cout << "1) Leggi elementi" << endl;
        cout << "2) Sostituisci primo elemento" << endl;
        cout << "3) Sostituisci secondo elemento" << endl;
        cout << "4) Sostituisci terzo elemento" << endl;
        cout << "5) Sostituisci quarto elemento" << endl;
        cout << "6) Somma" << endl;
        cout << "7) Prodotto" << endl;
        cout << "8) Media" << endl;
        cout << "0) Torna al menu principale" << endl;
        scelta = inputInt("Scelta: ");

        if (scelta == 1){
            cout << "Primo: " << q.getA() << " Secondo: " << q.getB() << " Terzo: " << q.getC() << endl << "quarto: " << q.getD();
        }
        else if (scelta == 2){
            q.setA(inputDouble("Nuovo primo elemento: "));
        }
        else if (scelta == 3){
            q.setB(inputDouble("Nuovo secondo elemento: "));
        }
        else if (scelta == 4){
            q.setC(inputDouble("Nuovo terzo elemento: "));
        }
        else if (scelta == 5){
            q.setD(inputDouble("Nuovo quarto elemento: "));
        }
        else if (scelta == 6){
            cout << "Somma: " << q.somma() << endl;
        }
        else if (scelta == 7){
            cout << "prodotto: " << q.prodotto() << endl;
        }
        else if (scelta == 8){
            cout << "Media: " << q.media() << endl;
        }
        else if (scelta != 0){
            cout << "Scelta non valida" << endl;
        }
    } while (scelta != 0);
}

int Menu::inputInt(string s){
    int x;
    cout << s;
    cin >> x;
    return x;
}