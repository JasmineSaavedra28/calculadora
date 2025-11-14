/*
 * CALCULADORA ESTRUCTURADA - IMPLEMENTACIÓN
 * Paradigma Estructurado en C++
 * 
 * Esta implementación contiene todas las funciones y lógica
 * de la calculadora usando el paradigma estructurado
 */

#include <iostream>
#include <string>
#include <cmath>
#include "calculator_estructurada.h"

using namespace std;

// Variables globales (característico del paradigma estructurado)
double resultado = 0.0;
string operacion_actual = "";

// Función para mostrar el menú
void mostrar_menu() {
    cout << "\n=== CALCULADORA ESTRUCTURADA ===" << endl;
    cout << "Operación actual: " << operacion_actual << endl;
    cout << "Resultado: " << resultado << endl;
    cout << "Operaciones disponibles:" << endl;
    cout << "1. Suma (+)" << endl;
    cout << "2. Resta (-)" << endl;
    cout << "3. Multiplicación (*)" << endl;
    cout << "4. División (/)" << endl;
    cout << "5. Nuevo cálculo" << endl;
    cout << "6. Salir" << endl;
    cout << "=============================" << endl;
}

// Funciones para cada operación
void sumar() {
    double numero;
    cout << "Ingrese el número a sumar: ";
    cin >> numero;
    resultado = resultado + numero;
    operacion_actual += " + " + to_string(numero);
    cout << "Resultado: " << resultado << endl;
}

void restar() {
    double numero;
    cout << "Ingrese el número a restar: ";
    cin >> numero;
    resultado = resultado - numero;
    operacion_actual += " - " + to_string(numero);
    cout << "Resultado: " << resultado << endl;
}

void multiplicar() {
    double numero;
    cout << "Ingrese el número a multiplicar: ";
    cin >> numero;
    resultado = resultado * numero;
    operacion_actual += " * " + to_string(numero);
    cout << "Resultado: " << resultado << endl;
}

void dividir() {
    double numero;
    cout << "Ingrese el número a dividir: ";
    cin >> numero;
    
    if (numero == 0) {
        cout << "Error: No se puede dividir por cero" << endl;
    } else {
        resultado = resultado / numero;
        operacion_actual += " / " + to_string(numero);
        cout << "Resultado: " << resultado << endl;
    }
}

void nuevo_calculo() {
    cout << "\n--- Nuevo Cálculo ---" << endl;
    cout << "Ingrese el valor inicial: ";
    cin >> resultado;
    operacion_actual = to_string(resultado);
    cout << "Cálculo iniciado con: " << resultado << endl;
}

void pausar() {
    cout << "\nPresione Enter para continuar...";
    cin.ignore();
    cin.get();
}

// Función principal de la calculadora
void calculadora_principal() {
    int opcion;
    
    cout << "¡Bienvenido a la Calculadora Estructurada!" << endl;
    cout << "Programa principal para paradigma estructurado en C++" << endl;
    
    nuevo_calculo(); // Inicializar primer cálculo
    
    do {
        mostrar_menu();
        cout << "Seleccione una opción: ";
        cin >> opcion;
        
        switch (opcion) {
            case 1:
                sumar();
                break;
            case 2:
                restar();
                break;
            case 3:
                multiplicar();
                break;
            case 4:
                dividir();
                break;
            case 5:
                nuevo_calculo();
                break;
            case 6:
                cout << "¡Gracias por usar la calculadora estructurada!" << endl;
                cout << "Expresión final: " << operacion_actual << " = " << resultado << endl;
                break;
            default:
                cout << "Opción inválida. Intente nuevamente." << endl;
                break;
        }
        
        if (opcion != 6) {
            pausar();
        }
        
    } while (opcion != 6);
}

/*
 * ANÁLISIS DEL PARADIGMA ESTRUCTURADO:
 * 
 * Ventajas:
 * - Simplicidad: código directo y fácil de entender
 * - Curva de aprendizaje baja
 * - No hay overhead de memoria
 * - Ideal para proyectos pequeños
 * - Flujo lógico claro
 * 
 * Desventajas:
 * - Variables globales pueden causar problemas
 * - Difícil mantener y escalar
 * - No reutilización de código
 * - Gestión de estado compleja
 * - Difícil de depurar en proyectos grandes
 * 
 * Uso típico: Scripts, programas simples, sistemas embebidos
 */