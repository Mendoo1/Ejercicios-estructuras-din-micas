// Ejercicio 9: ruta minima (BFS)
#include <iostream>
#include <string>
using namespace std;

void ej9() {
    string nombre[7] = {"Puno", "Juliaca", "Ilave", "Lampa", "Juli", "Azángaro", "Ayaviri"};
    int ady[7][7] = {};
    int aristas[][2] = {{0,1},{0,2},{1,3},{2,4},{1,5},{1,6}};
    for (auto& a : aristas) { ady[a[0]][a[1]] = 1; ady[a[1]][a[0]] = 1; }

    int origen = 4, destino = 6;
    int padre[7], cola[7], ini = 0, fin = 0;
    for (int i = 0; i < 7; i++) padre[i] = -2;       // -2 = no visitado
    padre[origen] = -1;
    cola[fin++] = origen;
    while (ini < fin) {
        int u = cola[ini++];
        for (int v = 0; v < 7; v++)
            if (ady[u][v] && padre[v] == -2) { padre[v] = u; cola[fin++] = v; }
    }
    int ruta[7], n = 0;
    for (int v = destino; v != -1; v = padre[v]) ruta[n++] = v;   // de destino a origen
    for (int i = n - 1; i >= 0; i--) cout << nombre[ruta[i]] << (i > 0 ? " -> " : "");
    cout << " (" << n - 1 << " tramos)\n";
}

int main() {
    ej9();
}
