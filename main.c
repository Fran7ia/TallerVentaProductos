#include <stdio.h>
#include "menu.h"
#include "validaciones.h"

int main() {

    int ID[10], stock[10], n;
    float precio[10], ganancia[10] = {0};
    char nombre[10][30];

    printf("----Sistema Completo de Inventario----\n");

    printf("Ingrese cantidad de productos (max 10):\n");
    validarCantidad(&n);

    ingresarDatos(ID, stock, precio, nombre, n);
    menu(ID, stock, precio, nombre, ganancia, n);

    return 0;
}