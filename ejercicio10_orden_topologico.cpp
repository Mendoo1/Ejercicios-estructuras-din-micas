// Ejercicio 10: orden topologico (Kahn)
#include <iostream>
#include <string>
using namespace std;

void kahn(bool conCiclo) {
    string curso[6] = {"Fundamentos de Programación", "Matemática Discreta", "Estructura de Datos",
                       "Teoría de Grafos", "Análisis de Algoritmos", "Base de Datos"};
    int ady[6][6] = {};
    ady[0][2] = ady[1][2] = ady[1][3] = ady[2][4] = ady[2][5] = ady[3][4] = 1;
    if (conCiclo) ady[4][0] = 1;

    int grado[6] = {}, cola[6], ini = 0, fin = 0, orden[6], n = 0;
    for (int u = 0; u < 6; u++) for (int v = 0; v < 6; v++) if (ady[u][v]) grado[v]++;
    for (int i = 0; i < 6; i++) if (grado[i] == 0) cola[fin++] = i;
    while (ini < fin) {
        int u = cola[ini++];
        orden[n++] = u;
        for (int v = 0; v < 6; v++)
            if (ady[u][v] && --grado[v] == 0) cola[fin++] = v;
    }
    if (n < 6) { cout << "El plan contiene un ciclo\n"; return; }
    for (int i = 0; i < 6; i++) cout << curso[orden[i]] << (i < 5 ? ", " : "\n");
}
void ej10() { kahn(false); kahn(true); }

int main() {
    ej10();
}
