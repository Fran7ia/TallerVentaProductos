#include <stdio.h>
#include <string.h>
#include "funciones.h"
#include "validaciones.h"

void venderProducto(int stock[], float precio[], float ganancia[], int n) {

    int i, venta;
    float descuento = 0, preciofin;
    char elec[10];

    printf("Producto (1 - %d):\n", n);
    validarIndice(&i, n);
    i--;

    printf("Descuento? (si/no)\n");
    getchar();
    fgets(elec, 10, stdin);

    if (elec[0] == 's' || elec[0] == 'S') {
        printf("Ingrese descuento:\n");
        validarDescuento(&descuento);
    }

    printf("Cantidad a vender:\n");
    validarEnteroPositivo(&venta);

    if (venta <= stock[i]) {

        stock[i] -= venta;
        preciofin = precio[i] * (1 - descuento / 100);
        ganancia[i] += preciofin * venta;

        printf("Venta realizada\n");

    } else {
        printf("Stock insuficiente\n");
    }
}

void reabastecerProducto(int stock[], int n) {

    int i, agg;

    printf("Producto (1 - %d):\n", n);
    validarIndice(&i, n);
    i--;

    printf("Cantidad a agregar:\n");
    validarEnteroPositivo(&agg);

    stock[i] += agg;
}

void mostrarInfo(int ID[], int stock[], float precio[], char nombre[][30], int n) {

    int i;

    for (i = 0; i < n; i++) {

        printf("\n--- Producto %d ---\n", i + 1);
        printf("ID: %d\n", ID[i]);
        printf("Nombre: %s\n", nombre[i]);
        printf("Stock: %d\n", stock[i]);
        printf("Precio: %.2f\n", precio[i]);
    }
}

void mostrarGanancias(char nombre[][30], float ganancia[], int n) {

    int i;
    float total = 0;

    for (i = 0; i < n; i++) {
        printf("%s genero %.2f\n", nombre[i], ganancia[i]);
        total += ganancia[i];
    }

    printf("Total ganancias: %.2f\n", total);
}


void calcularTotal(float precio[], int n) {
    float total = 0;
    for (int i = 0; i < n; i++) total += precio[i];
    printf("Total inventario: %.2f\n", total);
}

void productoMasCaro(float precio[], char nombre[][30], int n) {
    int pos = 0;
    for (int i = 1; i < n; i++)
        if (precio[i] > precio[pos]) pos = i;

    printf("Mas caro: %s %.2f\n", nombre[pos], precio[pos]);
}

void productoMasBarato(float precio[], char nombre[][30], int n) {
    int pos = 0;
    for (int i = 1; i < n; i++)
        if (precio[i] < precio[pos]) pos = i;

    printf("Mas barato: %s %.2f\n", nombre[pos], precio[pos]);
}

void calcularPromedio(float precio[], int n) {
    float suma = 0;
    for (int i = 0; i < n; i++) suma += precio[i];
    printf("Promedio: %.2f\n", suma / n);
}

void buscarProducto(char nombre[][30], float precio[], int n) {

    char buscado[30];
    int encontrado = 0;

    printf("Nombre a buscar:\n");
    getchar();
    fgets(buscado, 30, stdin);
    buscado[strcspn(buscado, "\n")] = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(nombre[i], buscado) == 0) {
            printf("Encontrado: %s %.2f\n", nombre[i], precio[i]);
            encontrado = 1;
        }
    }

    if (!encontrado)
        printf("No encontrado\n");
}