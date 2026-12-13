// Ejercicio 6: problema de Josefo
#include <iostream>
#include <string>
using namespace std;

struct Nodo { int dato; Nodo* sig; };

void ej6() {
    int n = 7, k = 3;
    Nodo* cab = new Nodo{1, nullptr};
    Nodo* ult = cab;
    for (int i = 2; i <= n; i++) { ult->sig = new Nodo{i, nullptr}; ult = ult->sig; }
    ult->sig = cab;                          // lista circular
    Nodo* ant = ult;
    Nodo* act = cab;
    cout << "Eliminados: ";
    while (act->sig != act) {
        for (int i = 1; i < k; i++) { ant = act; act = act->sig; }
        cout << act->dato << " ";
        ant->sig = act->sig;
        delete act;
        act = ant->sig;
    }
    cout << "\nSobreviviente: " << act->dato << "\n";
}

int main() {
    ej6();
}
