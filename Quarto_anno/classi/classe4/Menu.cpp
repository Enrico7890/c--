#include "Menu.hpp"
#include "Menu.hpp"

//**********DEFINIZIONE METODI CLASSE MENU**********//

Menu::Menu(){
    c = Coppia(1, 2);
    t = Tripla(1, 2, 3);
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
    cout << "1) Operazioni sulla Coppia" << endl;
    cout << "2) Operazioni sulla Tripla" << endl;
    cout << "0) Esci" << endl;
}

void Menu::seleziona(int n){
    switch (n){
        case 1:
            menuCoppia();
            break;
        case 2:
            menuTripla();
            break;
        case 0:
            cout << "Arrivederci" << endl;
            break;
        default:
            cout << "Scelta non valida" << endl;
            break;
    }
}

void Menu::menuCoppia(){
    int scelta;
    do{
        cout << endl << "--- MENU COPPIA ---" << endl;
        cout << "1) Leggi elementi" << endl;
        cout << "2) Sostituisci primo elemento" << endl;
        cout << "3) Sostituisci secondo elemento" << endl;
        cout << "4) Somma" << endl;
        cout << "5) Prodotto" << endl;
        cout << "6) Media" << endl;
        cout << "7) Verifica se e' stata sostituita almeno una volta" << endl;
        cout << "0) Torna al menu principale" << endl;
        scelta = inputInt("Scelta: ");

        if (scelta == 1){
            cout << "Primo: " << c.getPrimo() << " Secondo: " << c.getSecondo() << endl;
        }
        else if (scelta == 2){
            c.setPrimo(inputDouble("Nuovo primo elemento: "));
        }
        else if (scelta == 3){
            c.setSecondo(inputDouble("Nuovo secondo elemento: "));
        }
        else if (scelta == 4){
            cout << "Somma: " << c.somma() << endl;
        }
        else if (scelta == 5){
            cout << "Prodotto: " << c.prodotto() << endl;
        }
        else if (scelta == 6){
            cout << "Media: " << c.media() << endl;
        }
        else if (scelta == 7){
            if (c.sostituita())
                cout << "Gli elementi della coppia sono stati sostituiti almeno una volta" << endl;
            else
                cout << "Gli elementi della coppia non sono mai stati sostituiti" << endl;
        }
        else if (scelta != 0){
            cout << "Scelta non valida" << endl;
        }
    } while (scelta != 0);
}

void Menu::menuTripla(){
    int scelta;
    do{
        cout << endl << "--- MENU TRIPLA ---" << endl;
        cout << "1) Leggi elementi" << endl;
        cout << "2) Sostituisci primo elemento" << endl;
        cout << "3) Sostituisci secondo elemento" << endl;
        cout << "4) Sostituisci terzo elemento" << endl;
        cout << "5) Somma" << endl;
        cout << "6) Prodotto" << endl;
        cout << "7) Media" << endl;
        cout << "8) Verifica se e' stata sostituita almeno una volta" << endl;
        cout << "0) Torna al menu principale" << endl;
        scelta = inputInt("Scelta: ");

        if (scelta == 1){
            cout << "Primo: " << t.getA() << " Secondo: " << t.getB() << " Terzo: " << t.getC() << endl;
        }
        else if (scelta == 2){
            t.setA(inputDouble("Nuovo primo elemento: "));
        }
        else if (scelta == 3){
            t.setB(inputDouble("Nuovo secondo elemento: "));
        }
        else if (scelta == 4){
            t.setC(inputDouble("Nuovo terzo elemento: "));
        }
        else if (scelta == 5){
            cout << "Somma: " << t.somma() << endl;
        }
        else if (scelta == 6){
            cout << "Prodotto: " << t.prodotto() << endl;
        }
        else if (scelta == 7){
            cout << "Media: " << t.media() << endl;
        }
        else if (scelta == 8){
            if (t.sostituita())
                cout << "Gli elementi della tripla sono stati sostituiti almeno una volta" << endl;
            else
                cout << "Gli elementi della tripla non sono mai stati sostituiti" << endl;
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