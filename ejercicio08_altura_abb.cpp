// Ejercicio 8: altura de un ABB
#include <iostream>
#include <string>
using namespace std;

struct Arbol { int clave; Arbol *izq, *der; };
Arbol* insertar(Arbol* r, int x) {
    if (r == nullptr) return new Arbol{x, nullptr, nullptr};
    if (x < r->clave) r->izq = insertar(r->izq, x);
    else if (x > r->clave) r->der = insertar(r->der, x);
    return r;
}
int altura(Arbol* r) {
    if (r == nullptr) return 0;
    int a = altura(r->izq), b = altura(r->der);
    return 1 + (a > b ? a : b);
}
int minimo(Arbol* r) { while (r->izq) r = r->izq; return r->clave; }
int maximo(Arbol* r) { while (r->der) r = r->der; return r->clave; }
void ej8() {
    Arbol *a = nullptr, *b = nullptr;
    for (int x : {50, 30, 70, 20, 40, 60, 80}) a = insertar(a, x);
    for (int x : {20, 30, 40, 50, 60, 70, 80}) b = insertar(b, x);
    cout << "Arbol 1: altura " << altura(a) << ", min " << minimo(a) << ", max " << maximo(a) << "\n";
    cout << "Arbol 2: altura " << altura(b) << ", min " << minimo(b) << ", max " << maximo(b) << "\n";
    cout << "El segundo es una cadena (todo va a la derecha): buscar recorre n nodos, O(n).\n";
}

int main() {
    ej8();
}
