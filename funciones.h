#ifndef FUNCIONES_H
#define FUNCIONES_H

void venderProducto(int stock[], float precio[], float ganancia[], int n);
void reabastecerProducto(int stock[], int n);
void mostrarInfo(int ID[], int stock[], float precio[], char nombre[][30], int n);
void mostrarGanancias(char nombre[][30], float ganancia[], int n);

void calcularTotal(float precio[], int n);
void productoMasCaro(float precio[], char nombre[][30], int n);
void productoMasBarato(float precio[], char nombre[][30], int n);
void calcularPromedio(float precio[], int n);
void buscarProducto(char nombre[][30], float precio[], int n);

#endif