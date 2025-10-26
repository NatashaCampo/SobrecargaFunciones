#include <stdio.h>
#include "VistaSuma.h"

void pedirDatos(int* a, float* b, double* c) {
    printf("=== SUMA COMBINADA (int + float + double) ===\n\n");

    printf("Ingresa un valor entero: ");
    scanf("%d", a);

    printf("Ingresa un valor float: ");
    scanf("%f", b);

    printf("Ingresa un valor double: ");
    scanf("%lf", c);
}

void mostrarResultado(double resultado) {
    printf("\nResultado de la suma: %.4lf\n", resultado);
}
