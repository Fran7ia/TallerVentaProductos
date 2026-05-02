#include <stdio.h>
#include <string.h>
#include "menu.h"
#include "funciones.h"
#include "validaciones.h"

void ingresarDatos(int ID[], int stock[], float precio[], char nombre[][30], int n) {

    int i;

    for (i = 0; i < n; i++) {

        printf("\n--- Producto %d ---\n", i + 1);

        printf("Ingrese ID:\n");
        validarEnteroPositivo(&ID[i]);

        printf("Ingrese nombre:\n");
        getchar();
        fgets(nombre[i], 30, stdin);
        nombre[i][strcspn(nombre[i], "\n")] = 0;

        printf("Ingrese cantidad en stock:\n");
        validarEnteroNoNegativo(&stock[i]);

        printf("Ingrese precio:\n$");
        validarFloatPositivo(&precio[i]);
    }
}

void menu(int ID[], int stock[], float precio[], char nombre[][30], float ganancia[], int n) {

    int op;

    do {

        printf("\n-----MENU-----\n");
        printf("1. Vender producto\n");
        printf("2. Reabastecer producto\n");
        printf("3. Mostrar productos\n");
        printf("4. Mostrar ganancias\n");
        printf("5. Total inventario\n");
        printf("6. Producto mas caro\n");
        printf("7. Producto mas barato\n");
        printf("8. Promedio de precios\n");
        printf("9. Buscar producto\n");
        printf("10. Salir\n");

        validarOpcionMenuCompleto(&op);

        switch (op) {

            case 1:
                venderProducto(stock, precio, ganancia, n);
                break;

            case 2:
                reabastecerProducto(stock, n);
                break;

            case 3:
                mostrarInfo(ID, stock, precio, nombre, n);
                break;

            case 4:
                mostrarGanancias(nombre, ganancia, n);
                break;

            case 5:
                calcularTotal(precio, n);
                break;

            case 6:
                productoMasCaro(precio, nombre, n);
                break;

            case 7:
                productoMasBarato(precio, nombre, n);
                break;

            case 8:
                calcularPromedio(precio, n);
                break;

            case 9:
                buscarProducto(nombre, precio, n);
                break;

        }

    } while (op != 10);
}