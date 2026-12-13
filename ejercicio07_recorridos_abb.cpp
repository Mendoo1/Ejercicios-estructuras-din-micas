// Ejercicio 7: recorridos de un ABB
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
void inorden(Arbol* r)   { if (r) { inorden(r->izq); cout << r->clave << " "; inorden(r->der); } }
void preorden(Arbol* r)  { if (r) { cout << r->clave << " "; preorden(r->izq); preorden(r->der); } }
void postorden(Arbol* r) { if (r) { postorden(r->izq); postorden(r->der); cout << r->clave << " "; } }
void ej7() {
    Arbol* raiz = nullptr;
    for (int x : {50, 30, 70, 20, 40, 60, 80}) raiz = insertar(raiz, x);
    cout << "Inorden: ";   inorden(raiz);   cout << "\n";
    cout << "Preorden: ";  preorden(raiz);  cout << "\n";
    cout << "Postorden: "; postorden(raiz); cout << "\n";
    cout << "El inorden sale ordenado porque visita izquierda (menores), raíz y derecha (mayores).\n";
}

int main() {
    ej7();
}
