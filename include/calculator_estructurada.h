/*
 * CALCULADORA ESTRUCTURADA - PARADIGMA ESTRUCTURADO
 * C++ - Stage I
 * 
 * Características del paradigma estructurado:
 * - Funciones como procedimientos principales
 * - Variables globales o parámetros por valor
 * - Estructura secuencial: entrada-proceso-salida
 * - Sin encapsulación ni abstracción de datos
 */

#ifndef CALCULADORA_ESTRUCTURADA_H
#define CALCULADORA_ESTRUCTURADA_H

#include <string>

// Variables globales (característico del paradigma estructurado)
extern double resultado;
extern std::string operacion_actual;

// Funciones principales de la calculadora
void mostrar_menu();
void sumar();
void restar();
void multiplicar();
void dividir();
void nuevo_calculo();
void pausar();

// Función principal del programa
void calculadora_principal();

#endif // CALCULADORA_ESTRUCTURADA_H