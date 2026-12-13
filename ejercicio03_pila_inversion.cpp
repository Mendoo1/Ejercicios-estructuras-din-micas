// Ejercicio 3: pila (inversion de TITICACA)
#include <iostream>
#include <string>
using namespace std;

struct NodoC { char dato; NodoC* sig; };
NodoC* tope = nullptr;
void apilar(char c) { tope = new NodoC{c, tope}; }
char desapilar() {
    NodoC* n = tope;
    char c = n->dato;
    tope = n->sig;
    delete n;
    return c;
}
void mostrar_pila() {
    cout << "[";
    for (NodoC* p = tope; p != nullptr; p = p->sig) cout << p->dato;
    cout << "]\n";
}
void ej3() {
    string s = "TITICACA", inv = "";
    for (char c : s) { apilar(c); cout << "apilar " << c << " "; mostrar_pila(); }
    while (tope != nullptr) { char c = desapilar(); inv += c; cout << "desapilar " << c << " "; mostrar_pila(); }
    cout << inv << "\n";
}

int main() {
    ej3();
}
