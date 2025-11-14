# CALCULADORA - PARADIGMA ESTRUCTURADO
# Python - Stage II
# 
# Características del paradigma estructurado en Python:
# - Funciones como procedimientos principales
# - Variables globales o parámetros por valor
# - Estructura secuencial: entrada-proceso-salida
# - Sin encapsulación ni abstracción de datos
# - Uso de listas/diccionarios como estructuras simples de datos

# Variables globales (característico del paradigma estructurado)
resultado = 0.0
operacion_actual = ""
historial_operaciones = []

def mostrar_menu():
    """Función para mostrar el menú de opciones"""
    print("\n=== CALCULADORA ESTRUCTURADA PYTHON ===")
    print(f"Operación actual: {operacion_actual}")
    print(f"Resultado: {resultado}")
    print(f"Historial: {len(historial_operaciones)} operaciones")
    print("Operaciones disponibles:")
    print("1. Suma (+)")
    print("2. Resta (-)")
    print("3. Multiplicación (*)")
    print("4. División (/)")
    print("5. Mostrar historial")
    print("6. Nuevo cálculo")
    print("7. Salir")
    print("=======================================")

def sumar():
    """Función para realizar suma"""
    try:
        numero = float(input("Ingrese el número a sumar: "))
        global resultado, operacion_actual
        
        resultado = resultado + numero
        operacion_actual += f" + {numero}"
        
        # Agregar al historial
        historial_operaciones.append(f"Suma: {numero}")
        
        print(f"Resultado: {resultado}")
        print(f"Expresión: {operacion_actual} = {resultado}")
        
    except ValueError:
        print("Error: Ingrese un número válido")

def restar():
    """Función para realizar resta"""
    try:
        numero = float(input("Ingrese el número a restar: "))
        global resultado, operacion_actual
        
        resultado = resultado - numero
        operacion_actual += f" - {numero}"
        
        # Agregar al historial
        historial_operaciones.append(f"Resta: {numero}")
        
        print(f"Resultado: {resultado}")
        print(f"Expresión: {operacion_actual} = {resultado}")
        
    except ValueError:
        print("Error: Ingrese un número válido")

def multiplicar():
    """Función para realizar multiplicación"""
    try:
        numero = float(input("Ingrese el número a multiplicar: "))
        global resultado, operacion_actual
        
        resultado = resultado * numero
        operacion_actual += f" * {numero}"
        
        # Agregar al historial
        historial_operaciones.append(f"Multiplicación: {numero}")
        
        print(f"Resultado: {resultado}")
        print(f"Expresión: {operacion_actual} = {resultado}")
        
    except ValueError:
        print("Error: Ingrese un número válido")

def dividir():
    """Función para realizar división"""
    try:
        numero = float(input("Ingrese el número divisor: "))
        if numero != 0:
            global resultado, operacion_actual
            
            resultado = resultado / numero
            operacion_actual += f" / {numero}"
            
            # Agregar al historial
            historial_operaciones.append(f"División: {numero}")
            
            print(f"Resultado: {resultado}")
            print(f"Expresión: {operacion_actual} = {resultado}")
        else:
            print("Error: División por cero")
            
    except ValueError:
        print("Error: Ingrese un número válido")

def mostrar_historial():
    """Función para mostrar historial de operaciones"""
    global historial_operaciones
    
    print("\n=== HISTORIAL DE OPERACIONES ===")
    if historial_operaciones:
        for i, operacion in enumerate(historial_operaciones, 1):
            print(f"{i}. {operacion}")
        print(f"Total de operaciones: {len(historial_operaciones)}")
    else:
        print("No hay operaciones en el historial")
    print("=================================")

def nuevo_calculo():
    """Función para iniciar nuevo cálculo"""
    global resultado, operacion_actual, historial_operaciones
    
    print("\n--- Nuevo Cálculo ---")
    resultado = 0.0
    operacion_actual = ""
    historial_operaciones = []
    print("Variables reinicializadas")

def obtener_valor_inicial():
    """Función auxiliar para obtener valor inicial"""
    try:
        valor = float(input("Ingrese el valor inicial: "))
        return valor
    except ValueError:
        print("Error: Ingrese un número válido")
        return None

def calculadora_principal():
    """Función principal que controla el flujo del programa"""
    global resultado, operacion_actual
    
    print("🧮 CALCULADORA EN PARADIGMA ESTRUCTURADO")
    print("=" * 50)
    
    # Obtener valor inicial
    valor_inicial = obtener_valor_inicial()
    if valor_inicial is not None:
        resultado = valor_inicial
        operacion_actual = str(valor_inicial)
    
    opcion = 0
    
    while opcion != 7:
        mostrar_menu()
        
        try:
            opcion = int(input("Seleccione opción (1-7): "))
            
            if opcion == 1:
                sumar()
            elif opcion == 2:
                restar()
            elif opcion == 3:
                multiplicar()
            elif opcion == 4:
                dividir()
            elif opcion == 5:
                mostrar_historial()
            elif opcion == 6:
                nuevo_calculo()
                valor_inicial = obtener_valor_inicial()
                if valor_inicial is not None:
                    resultado = valor_inicial
                    operacion_actual = str(valor_inicial)
            elif opcion == 7:
                print("\n🎉 ¡Gracias por usar la calculadora!")
                print(f"Expresión final: {operacion_actual} = {resultado}")
                print(f"Total de operaciones realizadas: {len(historial_operaciones)}")
            else:
                print("❌ Opción inválida. Seleccione entre 1 y 7.")
                
        except ValueError:
            print("❌ Error: Ingrese un número válido")
        
        # Pausa para mejor experiencia de usuario
        input("\nPresione Enter para continuar...")

def main():
    """Función punto de entrada del programa"""
    try:
        calculadora_principal()
    except KeyboardInterrupt:
        print("\n\n👋 ¡Programa interrumpido por el usuario!")
    except Exception as e:
        print(f"\n❌ Error inesperado: {e}")

if __name__ == "__main__":
    main()

"""
ANÁLISIS DEL PARADIGMA ESTRUCTURADO EN PYTHON:

Ventajas:
- Sintaxis simple y directa
- Fácil de entender para principiantes
- Ejecución lineal y predecible
- Menos boilerplate que en C++
- Funciones nativas potentes (listas, diccionarios)

Desventajas:
- Variables globales pueden causar problemas en programas extensos
- Dificultad para escalar a aplicaciones grandes
- Código repetitivo entre funciones
- Sin protección de datos (todo es accesible)
- Difícil agregar funcionalidades sin modificar código existente

Diferencias con C++:
- Sintaxis más simple y flexible
- Interpretado (no compilado)
- Tipado dinámico
- Gestión automática de memoria
- Estructuras de datos nativas (listas, diccionarios) más potentes

Uso típico: Scripts, automatización, prototipos rápidos, programas educativos
"""