// Ejercicio 5: simulacion de cola
#include <iostream>
#include <string>
using namespace std;

void ej5() {
    int llegada[] = {0, 1, 2, 6, 7};
    int atencion[] = {4, 3, 2, 5, 1};
    int libre = 0;
    double suma = 0;
    cout << "Esperas: ";
    for (int i = 0; i < 5; i++) {           // el orden del arreglo es el orden FIFO
        int inicio = libre > llegada[i] ? libre : llegada[i];
        int espera = inicio - llegada[i];
        cout << espera << " ";
        suma += espera;
        libre = inicio + atencion[i];
    }
    cout << "\nPromedio: " << suma / 5 << " min\nTermina en el minuto " << libre << "\n";
}

int main() {
    ej5();
}
