#ifndef CONTROLADORSUMA_H
#define CONTROLADORSUMA_H

#include "../modelo/Operacion.h"
#include "../vista/VistaSuma.h"

template<typename T>
void ejecutarSumaPunteros() {
    size_t cantidad;
    cout << "¿Cuantos elementos desea sumar? ";
    cin >> cantidad;

    T* datos = new T[cantidad];
    pedirDatosPorPuntero(datos, cantidad);

    cout << "Elementos ingresados: ";
    for (T* p = datos; p != datos + cantidad; ++p) {
        cout << *p << " ";
    }
    cout << endl;

    T resultado = sumar_punteros(datos, datos + cantidad);
    mostrarResultado(resultado);

    delete[] datos;
}

#endif

