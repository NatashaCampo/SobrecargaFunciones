#ifndef VISTASUMA_H
#define VISTASUMA_H

#include <iostream>
using namespace std;

// Pedir datos por punteros
template<typename T>
void pedirDatosPorPuntero(T* inicio, size_t cantidad) {
    for (size_t i = 0; i < cantidad; ++i) {
        cout << "Dato #" << (i + 1) << ": ";
        cin >> inicio[i];
    }
}

template<typename T>
void mostrarResultado(T resultado) {
    cout << "\nResultado de la suma: " << resultado << endl;
}

#endif

