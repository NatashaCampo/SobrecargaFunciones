#ifndef OPERACION_H
#define OPERACION_H

#include <stddef.h> // size_t

// Suma todos los elementos usando punteros y for clásico
template<typename T>
T sumar_punteros(const T* inicio, const T* fin) {
    T resultado = T();
    for (const T* p = inicio; p != fin; ++p) {
        resultado += *p;
    }
    return resultado;
}

#endif


