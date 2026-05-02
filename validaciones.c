#include <stdio.h>
#include "validaciones.h"

void validarEnteroPositivo(int *num) {
    while (scanf("%d", num) != 1 || *num <= 0) {
        printf("Dato invalido:\n");
        while (getchar() != '\n');
    }
}

void validarEnteroNoNegativo(int *num) {
    while (scanf("%d", num) != 1 || *num < 0) {
        printf("Dato invalido:\n");
        while (getchar() != '\n');
    }
}

void validarFloatPositivo(float *num) {
    while (scanf("%f", num) != 1 || *num <= 0) {
        printf("Dato invalido:\n");
        while (getchar() != '\n');
    }
}

void validarDescuento(float *num) {
    while (scanf("%f", num) != 1 || *num < 0 || *num > 100) {
        printf("Descuento invalido:\n");
        while (getchar() != '\n');
    }
}

void validarCantidad(int *n) {
    while (scanf("%d", n) != 1 || *n <= 0 || *n > 10) {
        printf("Cantidad invalida (1-10):\n");
        while (getchar() != '\n');
    }
}

void validarIndice(int *i, int n) {
    while (scanf("%d", i) != 1 || *i < 1 || *i > n) {
        printf("Indice invalido:\n");
        while (getchar() != '\n');
    }
}

void validarOpcionMenuCompleto(int *op) {
    while (scanf("%d", op) != 1 || *op < 1 || *op > 10) {
        printf("Opcion invalida:\n");
        while (getchar() != '\n');
    }
}