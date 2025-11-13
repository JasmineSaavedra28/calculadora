/*
 * CALCULADORA - PARADIGMA ESTRUCTURADO
 * C++ - Stage I
 * 
 * Características del paradigma estructurado:
 * - Funciones como procedimientos principales
 * - Variables globales o parámetros por valor
 * - Estructura secuencial: entrada-proceso-salida
 * - Sin encapsulación ni abstracción de datos
 */

#include <iostream>
#include <string>

using namespace std;

// Variables globales 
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
    cout << "Ingrese el número divisor: ";
    cin >> numero;
    if (numero != 0) {
        resultado = resultado / numero;
        operacion_actual += " / " + to_string(numero);
        cout << "Resultado: " << resultado << endl;
    } else {
        cout << "Error: División por cero" << endl;
    }
}

// Función principal que controla el flujo
void calculadora_principal() {
    int opcion;
    
    cout << "Calculadora en Paradigma Estructurado" << endl;
    cout << "Ingrese el valor inicial: ";
    cin >> resultado;
    operacion_actual = to_string(resultado);
    
    do {
        mostrar_menu();
        cout << "Seleccione opción (1-6): ";
        cin >> opcion;
        
        switch(opcion) {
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
                cout << "Nuevo cálculo" << endl;
                cout << "Ingrese el valor inicial: ";
                cin >> resultado;
                operacion_actual = to_string(resultado);
                break;
            case 6:
                cout << "¡Gracias por usar la calculadora!" << endl;
                cout << "Expresión final: " << operacion_actual << " = " << resultado << endl;
                break;
            default:
                cout << "Opción inválida" << endl;
        }
    } while (opcion != 6);
}

// Función principal (punto de entrada)
int main() {
    calculadora_principal();
    return 0;
}

/*
 * ANÁLISIS DEL PARADIGMA ESTRUCTURADO:
 * 
 * Ventajas:
 * - Simple de entender y seguir
 * - Ejecución lineal y predecible
 * - Fácil de depurar para problemas simples
 * 
 * Desventajas:
 * - Difícil de mantener con código extenso
 * - Variables globales pueden causar problemas
 * - Código repetitivo (estructura similar en todas las funciones)
 * - Difícil agregar nuevas funcionalidades sin modificar existentes
 * 
 * Uso típico: Programas pequeños, scripts, operaciones básicas
 */