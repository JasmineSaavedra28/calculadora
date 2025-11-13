/*
 * CALCULADORA - PARADIGMA ORIENTADO A OBJETOS
 * C++ - Stage I
 * 
 * Características del paradigma OO:
 * - Encapsulación: datos y métodos juntos en clases
 * - Abstracción: interfaz simple para funcionalidades complejas
 * - Herencia: reutilización de código (preparado para futuras extensiones)
 * - Polimorfismo: mismo nombre, diferentes comportamientos
 */

#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

class Calculadora {
private:
    // Encapsulación: datos privados
    double resultado;
    string operacion_actual;
    
public:
    // Constructor: inicializa el objeto
    Calculadora() : resultado(0.0), operacion_actual("") {}
    
    // Métodos públicos: interfaz de la clase
    void inicializar(double valor_inicial) {
        resultado = valor_inicial;
        operacion_actual = to_string(valor_inicial);
    }
    
    void mostrar_menu() {
        cout << "\n=== CALCULADORA ORIENTADA A OBJETOS ===" << endl;
        cout << "Operación: " << operacion_actual << endl;
        cout << "Resultado: " << resultado << endl;
        cout << "Operaciones disponibles:" << endl;
        cout << "1. Suma (+)" << endl;
        cout << "2. Resta (-)" << endl;
        cout << "3. Multiplicación (*)" << endl;
        cout << "4. División (/)" << endl;
        cout << "5. Nuevo cálculo" << endl;
        cout << "6. Salir" << endl;
        cout << "=======================================" << endl;
    }
    
    // Sobrecarga de operadores (polimorfismo)
    Calculadora operator+(double numero) {
        Calculadora nueva_calc = *this;
        nueva_calc.resultado += numero;
        nueva_calc.operacion_actual += " + " + to_string(numero);
        return nueva_calc;
    }
    
    Calculadora operator-(double numero) {
        Calculadora nueva_calc = *this;
        nueva_calc.resultado -= numero;
        nueva_calc.operacion_actual += " - " + to_string(numero);
        return nueva_calc;
    }
    
    Calculadora operator*(double numero) {
        Calculadora nueva_calc = *this;
        nueva_calc.resultado *= numero;
        nueva_calc.operacion_actual += " * " + to_string(numero);
        return nueva_calc;
    }
    
    Calculadora operator/(double numero) {
        if (numero == 0) {
            throw runtime_error("División por cero");
        }
        Calculadora nueva_calc = *this;
        nueva_calc.resultado /= numero;
        nueva_calc.operacion_actual += " / " + to_string(numero);
        return nueva_calc;
    }
    
    // Métodos getter (acceso controlado a datos privados)
    double get_resultado() const {
        return resultado;
    }
    
    string get_operacion() const {
        return operacion_actual;
    }
    
    // Método para imprimir información del objeto
    void imprimir_estado() {
        cout << "Estado actual: " << operacion_actual << " = " << resultado << endl;
    }
};

class CalculadoraAvanzada : public Calculadora {
    // Herencia: extiende funcionalidad de Calculadora base
    // Preparado para futuras extensiones
public:
    void calcular_porcentaje(double porcentaje) {
        double valor_actual = get_resultado();
        double nuevo_valor = valor_actual * (porcentaje / 100.0);
        // Nota: En una implementación completa, actualizaríamos operacion_actual
        cout << valor_actual << " es " << porcentaje << "% = " << nuevo_valor << endl;
    }
};

class ControladorCalculadora {
private:
    // Controlador: coordina la interacción
    Calculadora calculadora;
    
public:
    void ejecutar() {
        int opcion;
        double valor_inicial;
        
        cout << "Calculadora en Paradigma Orientado a Objetos" << endl;
        cout << "Ingrese el valor inicial: ";
        cin >> valor_inicial;
        
        calculadora.inicializar(valor_inicial);
        
        do {
            calculadora.mostrar_menu();
            cout << "Seleccione opción (1-6): ";
            cin >> opcion;
            
            try {
                switch(opcion) {
                    case 1: {
                        double numero;
                        cout << "Ingrese el número a sumar: ";
                        cin >> numero;
                        calculadora = calculadora + numero;
                        cout << "Resultado: " << calculadora.get_resultado() << endl;
                        break;
                    }
                    case 2: {
                        double numero;
                        cout << "Ingrese el número a restar: ";
                        cin >> numero;
                        calculadora = calculadora - numero;
                        cout << "Resultado: " << calculadora.get_resultado() << endl;
                        break;
                    }
                    case 3: {
                        double numero;
                        cout << "Ingrese el número a multiplicar: ";
                        cin >> numero;
                        calculadora = calculadora * numero;
                        cout << "Resultado: " << calculadora.get_resultado() << endl;
                        break;
                    }
                    case 4: {
                        double numero;
                        cout << "Ingrese el número divisor: ";
                        cin >> numero;
                        calculadora = calculadora / numero;
                        cout << "Resultado: " << calculadora.get_resultado() << endl;
                        break;
                    }
                    case 5:
                        cout << "Nuevo cálculo" << endl;
                        cout << "Ingrese el valor inicial: ";
                        cin >> valor_inicial;
                        calculadora.inicializar(valor_inicial);
                        break;
                    case 6:
                        cout << "¡Gracias por usar la calculadora OO!" << endl;
                        cout << "Expresión final: " << calculadora.get_operacion() << " = " 
                             << calculadora.get_resultado() << endl;
                        break;
                    default:
                        cout << "Opción inválida" << endl;
                }
            } catch (const exception& e) {
                cout << "Error: " << e.what() << endl;
            }
        } while (opcion != 6);
    }
};

// Función principal
int main() {
    ControladorCalculadora controlador;
    controlador.ejecutar();
    return 0;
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
 * 
 * Desventajas:
 * - Mayor complejidad inicial
 * - Overhead de memoria para objetos
 * - Curva de aprendizaje más pronunciada
 * - Overengineering para proyectos pequeños
 * 
 * Uso típico: Aplicaciones grandes, sistemas complejos, desarrollo empresarial
 */