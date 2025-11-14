/*
 * CALCULADORA ORIENTADA A OBJETOS - IMPLEMENTACIÓN
 * Paradigma OO en C++
 * 
 * Implementación completa de la calculadora usando paradigma OO
 */

#include <iostream>
#include <stdexcept>
#include <cmath>
#include "calculator_oo.h"

using namespace std;

// Implementación de operaciones básicas
double Suma::ejecutar(double a, double b) const {
    return a + b;
}

string Suma::obtener_nombre() const {
    return "+";
}

double Resta::ejecutar(double a, double b) const {
    return a - b;
}

string Resta::obtener_nombre() const {
    return "-";
}

double Multiplicacion::ejecutar(double a, double b) const {
    return a * b;
}

string Multiplicacion::obtener_nombre() const {
    return "*";
}

double Division::ejecutar(double a, double b) const {
    if (b == 0) {
        throw runtime_error("Error: División por cero");
    }
    return a / b;
}

string Division::obtener_nombre() const {
    return "/";
}

bool Division::es_valida(double divisor) const {
    return divisor != 0.0;
}

// Constructor de la calculadora
Calculadora::Calculadora() : resultado(0.0), operacion_actual("") {
    historial.clear();
}

// Inicializar calculadora
void Calculadora::inicializar(double valor_inicial) {
    resultado = valor_inicial;
    operacion_actual = to_string(valor_inicial);
    agregar_al_historial("Nuevo cálculo: " + operacion_actual);
}

// Mostrar menú
void Calculadora::mostrar_menu() const {
    cout << "\n=== CALCULADORA ORIENTADA A OBJETOS ===" << endl;
    cout << "Operación: " << operacion_actual << endl;
    cout << "Resultado: " << resultado << endl;
    cout << "Operaciones disponibles:" << endl;
    cout << "1. Suma (+)" << endl;
    cout << "2. Resta (-)" << endl;
    cout << "3. Multiplicación (*)" << endl;
    cout << "4. División (/)" << endl;
    cout << "5. Ver historial" << endl;
    cout << "6. Nuevo cálculo" << endl;
    cout << "7. Salir" << endl;
    cout << "=======================================" << endl;
}

// Sobrecarga de operadores
Calculadora Calculadora::operator+(double numero) {
    Calculadora nueva_calc = *this;
    nueva_calc.resultado = resultado + numero;
    nueva_calc.operacion_actual += " + " + to_string(numero);
    nueva_calc.agregar_al_historial(operacion_actual + " + " + to_string(numero));
    return nueva_calc;
}

Calculadora Calculadora::operator-(double numero) {
    Calculadora nueva_calc = *this;
    nueva_calc.resultado = resultado - numero;
    nueva_calc.operacion_actual += " - " + to_string(numero);
    nueva_calc.agregar_al_historial(operacion_actual + " - " + to_string(numero));
    return nueva_calc;
}

Calculadora Calculadora::operator*(double numero) {
    Calculadora nueva_calc = *this;
    nueva_calc.resultado = resultado * numero;
    nueva_calc.operacion_actual += " * " + to_string(numero);
    nueva_calc.agregar_al_historial(operacion_actual + " * " + to_string(numero));
    return nueva_calc;
}

Calculadora Calculadora::operator/(double numero) {
    if (numero == 0) {
        throw runtime_error("Error: División por cero");
    }
    Calculadora nueva_calc = *this;
    nueva_calc.resultado = resultado / numero;
    nueva_calc.operacion_actual += " / " + to_string(numero);
    nueva_calc.agregar_al_historial(operacion_actual + " / " + to_string(numero));
    return nueva_calc;
}

// Getters
double Calculadora::obtener_resultado() const {
    return resultado;
}

string Calculadora::obtener_operacion() const {
    return operacion_actual;
}

vector<string> Calculadora::obtener_historial() const {
    return historial;
}

// Método privado para agregar al historial
void Calculadora::agregar_al_historial(const string& operacion) {
    historial.push_back(operacion);
}

// Implementación del controlador
void ControladorCalculadora::ejecutar() {
    int opcion;
    
    cout << "¡Bienvenido a la Calculadora OO!" << endl;
    cout << "Programa principal para paradigma orientado a objetos en C++" << endl;
    
    try {
        double valor_inicial;
        cout << "Ingrese el valor inicial: ";
        cin >> valor_inicial;
        calculadora.inicializar(valor_inicial);
        
        do {
            calculadora.mostrar_menu();
            cout << "Seleccione una opción: ";
            cin >> opcion;
            
            switch (opcion) {
                case 1: {
                    double numero;
                    cout << "Ingrese el número a sumar: ";
                    cin >> numero;
                    calculadora = calculadora + numero;
                    cout << "Resultado: " << calculadora.obtener_resultado() << endl;
                    break;
                }
                case 2: {
                    double numero;
                    cout << "Ingrese el número a restar: ";
                    cin >> numero;
                    calculadora = calculadora - numero;
                    cout << "Resultado: " << calculadora.obtener_resultado() << endl;
                    break;
                }
                case 3: {
                    double numero;
                    cout << "Ingrese el número a multiplicar: ";
                    cin >> numero;
                    calculadora = calculadora * numero;
                    cout << "Resultado: " << calculadora.obtener_resultado() << endl;
                    break;
                }
                case 4: {
                    double numero;
                    cout << "Ingrese el número a dividir: ";
                    cin >> numero;
                    try {
                        calculadora = calculadora / numero;
                        cout << "Resultado: " << calculadora.obtener_resultado() << endl;
                    } catch (const runtime_error& e) {
                        cout << "Error: " << e.what() << endl;
                    }
                    break;
                }
                case 5: {
                    cout << "\n--- Historial de operaciones ---" << endl;
                    auto historial = calculadora.obtener_historial();
                    for (const auto& op : historial) {
                        cout << op << endl;
                    }
                    break;
                }
                case 6: {
                    double valor_inicial;
                    cout << "Ingrese el nuevo valor inicial: ";
                    cin >> valor_inicial;
                    calculadora.inicializar(valor_inicial);
                    cout << "Nuevo cálculo iniciado: " << valor_inicial << endl;
                    break;
                }
                case 7:
                    cout << "¡Gracias por usar la calculadora OO!" << endl;
                    cout << "Expresión final: " << calculadora.obtener_operacion() 
                         << " = " << calculadora.obtener_resultado() << endl;
                    break;
                default:
                    cout << "Opción inválida. Intente nuevamente." << endl;
                    break;
            }
            
            if (opcion != 7) {
                cout << "Presione Enter para continuar...";
                cin.ignore();
                cin.get();
            }
            
        } while (opcion != 7);
        
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
}

/*
 * ANÁLISIS DEL PARADIGMA ORIENTADO A OBJETOS:
 * 
 * Ventajas:
 * - Encapsulación: datos protegidos, interfaz clara
 * - Reutilización: herencia permite extender funcionalidad
 * - Mantenimiento: cambios locales no afectan otras clases
 * - Escalabilidad: fácil agregar nuevas características
 * - Polimorfismo: flexibilidad en el comportamiento
 * - Abstracción: ocultamiento de complejidad
 * 
 * Desventajas:
 * - Mayor complejidad inicial
 * - Overhead de memoria para objetos
 * - Curva de aprendizaje más pronunciada
 * - Overengineering para proyectos pequeños
 * - Tiempo de compilación puede ser mayor
 * 
 * Uso típico: Aplicaciones grandes, sistemas complejos, desarrollo empresarial
 */