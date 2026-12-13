// Ejercicio 2: eliminar
#include <iostream>
#include <string>
using namespace std;

struct Nodo { int dato; Nodo* sig; };

Nodo* insertar_final(Nodo* cab, int x) {
    Nodo* n = new Nodo{x, nullptr};
    if (cab == nullptr) return n;
    Nodo* p = cab;
    while (p->sig != nullptr) p = p->sig;
    p->sig = n;
    return cab;
}
void imprimir(Nodo* cab) {
    for (Nodo* p = cab; p != nullptr; p = p->sig) cout << p->dato << " -> ";
    cout << "NULL\n";
}
Nodo* eliminar(Nodo* cab, int x) {
    if (cab == nullptr) return nullptr;          // lista vacía
    if (cab->dato == x) {                        // x en la cabeza
        Nodo* t = cab->sig;
        delete cab;
        return t;
    }
    Nodo* p = cab;
    while (p->sig != nullptr && p->sig->dato != x) p = p->sig;
    if (p->sig != nullptr) {                     // x encontrado
        Nodo* t = p->sig;
        p->sig = t->sig;
        delete t;
    }
    return cab;                                  // si no estaba, no cambia
}
void ej2() {
    Nodo* cab = nullptr;
    for (int x : {10, 20, 30}) cab = insertar_final(cab, x);
    cab = eliminar(cab, 20); imprimir(cab);
    cab = eliminar(cab, 99); imprimir(cab);
}

int main() {
    ej2();
}
