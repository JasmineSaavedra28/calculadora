/*
 * CALCULADORA ORIENTADA A OBJETOS - HEADER
 * Paradigma OO en C++
 * 
 * Características del paradigma OO:
 * - Encapsulación: datos y métodos juntos en clases
 * - Abstracción: interfaz simple para funcionalidades complejas
 * - Herencia: reutilización de código (preparado para futuras extensiones)
 * - Polimorfismo: mismo nombre, diferentes comportamientos
 */

#ifndef CALCULADORA_OO_H
#define CALCULADORA_OO_H

#include <string>
#include <vector>

// Clase base para operaciones
class Operacion {
public:
    virtual ~Operacion() = default;
    virtual double ejecutar(double a, double b) const = 0;
    virtual std::string obtener_nombre() const = 0;
};

// Clases derivadas para cada operación
class Suma : public Operacion {
public:
    double ejecutar(double a, double b) const override;
    std::string obtener_nombre() const override;
};

class Resta : public Operacion {
public:
    double ejecutar(double a, double b) const override;
    std::string obtener_nombre() const override;
};

class Multiplicacion : public Operacion {
public:
    double ejecutar(double a, double b) const override;
    std::string obtener_nombre() const override;
};

class Division : public Operacion {
public:
    double ejecutar(double a, double b) const override;
    std::string obtener_nombre() const override;
    // Validación específica para división por cero
    bool es_valida(double b) const;
};

// Clase principal de la calculadora
class Calculadora {
private:
    // Encapsulación: datos privados
    double resultado;
    std::string operacion_actual;
    std::vector<std::string> historial;
    
public:
    // Constructor: inicializa el objeto
    Calculadora();
    
    // Métodos públicos: interfaz de la clase
    void inicializar(double valor_inicial);
    void mostrar_menu() const;
    
    // Sobrecarga de operadores (polimorfismo)
    Calculadora operator+(double numero);
    Calculadora operator-(double numero);
    Calculadora operator*(double numero);
    Calculadora operator/(double numero);
    
    // Getters
    double obtener_resultado() const;
    std::string obtener_operacion() const;
    std::vector<std::string> obtener_historial() const;
    
private:
    void agregar_al_historial(const std::string& operacion);
};

// Controlador para manejo del flujo
class ControladorCalculadora {
private:
    Calculadora calculadora;
    
public:
    void ejecutar();
};

#endif // CALCULADORA_OO_H