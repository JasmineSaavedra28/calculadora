/*
 * PROGRAMA PRINCIPAL - CALCULADORA ORIENTADA A OBJETOS
 * Punto de entrada para la calculadora paradigma OO
 * 
 * Compilable con: g++ -Iinclude src/*.cpp main_oo.cpp -o output/calculadora_oo.exe
 */

#include <iostream>
#include "calculator_oo.h"

int main() {
    ControladorCalculadora controlador;
    controlador.ejecutar();
    return 0;
}