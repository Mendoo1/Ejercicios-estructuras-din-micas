// Ejercicio 1: insertar al final y contar
#include <iostream>
#include <string>
using namespace std;

struct Nodo { int dato; Nodo* sig; };

// ---------- Ej. 1: insertar al final y contar ----------
Nodo* insertar_final(Nodo* cab, int x) {
    Nodo* n = new Nodo{x, nullptr};
    if (cab == nullptr) return n;
    Nodo* p = cab;
    while (p->sig != nullptr) p = p->sig;
    p->sig = n;
    return cab;
}
int contar(Nodo* cab) {
    int c = 0;
    for (Nodo* p = cab; p != nullptr; p = p->sig) c++;
    return c;
}
void imprimir(Nodo* cab) {
    for (Nodo* p = cab; p != nullptr; p = p->sig) cout << p->dato << " -> ";
    cout << "NULL\n";
}
void ej1() {
    int t[] = {12, 9, 4, -2, -5};
    Nodo* cab = nullptr;
    for (int x : t) cab = insertar_final(cab, x);
    imprimir(cab);
    cout << "Total de nodos: " << contar(cab) << "\n";
}

int main() {
    ej1();
}
