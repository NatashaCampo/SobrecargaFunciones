#include "../modelo/operacion.h"
#include "../vista/VistaSuma.h"

void ejecutar() {
    int a;
    float b;
    double c;

    pedirDatos(&a, &b, &c);
    double resultado = sumar_combinado(a, b, c);
    mostrarResultado(resultado);
}