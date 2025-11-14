# CALCULADORA - PARADIGMA ORIENTADO A OBJETOS
# Python - Stage II
# 
# Características del paradigma OO en Python:
# - Clases como plantillas para crear objetos
# - Encapsulación: atributos y métodos en la misma entidad
# - Herencia: reutilización y extensión de funcionalidad
# - Polimorfismo: métodos con mismo nombre, diferentes comportamientos
# - Abstracción: interfaces simples para funcionalidades complejas

from typing import List, Optional
import math

class CalculadoraBase:
    """Clase base que define la interfaz común para calculadoras"""
    
    def __init__(self, valor_inicial: float = 0.0):
        """Constructor: inicializa el objeto"""
        self.resultado = valor_inicial
        self.operacion_actual = str(valor_inicial)
        self.historial: List[str] = []
        self.operacion_count = 0
    
    def __str__(self) -> str:
        """Representación en string del objeto"""
        return f"Calculadora(resultado={self.resultado}, ops={self.operacion_count})"
    
    def __repr__(self) -> str:
        """Representación técnica del objeto"""
        return self.__str__()
    
    # Métodos abstractos (interfaz)
    def sumar(self, numero: float) -> 'CalculadoraBase':
        """Método para sumar (polimorfismo: diferentes implementaciones)"""
        raise NotImplementedError
    
    def restar(self, numero: float) -> 'CalculadoraBase':
        """Método para restar"""
        raise NotImplementedError
    
    def multiplicar(self, numero: float) -> 'CalculadoraBase':
        """Método para multiplicar"""
        raise NotImplementedError
    
    def dividir(self, numero: float) -> 'CalculadoraBase':
        """Método para dividir"""
        raise NotImplementedError
    
    # Métodos concretos (funcionalidad común)
    def mostrar_menu(self) -> None:
        """Mostrar menú de opciones"""
        print("\n" + "="*50)
        print("🧮 CALCULADORA ORIENTADA A OBJETOS")
        print("="*50)
        print(f"Operación: {self.operacion_actual}")
        print(f"Resultado: {self.resultado}")
        print(f"Operaciones realizadas: {self.operacion_count}")
        print(f"Historial disponible: {len(self.historial)} entradas")
        print("-"*30)
        print("Opciones:")
        print("1. ➕ Suma")
        print("2. ➖ Resta")
        print("3. ✖️  Multiplicación")
        print("4. ➗ División")
        print("5. 📋 Ver historial completo")
        print("6. 🔄 Nuevo cálculo")
        print("7. 🚪 Salir")
        print("="*50)
    
    def obtener_numero(self, operacion: str) -> Optional[float]:
        """Obtener número del usuario con validación"""
        try:
            numero = float(input(f"Ingrese el número para {operacion}: "))
            return numero
        except ValueError:
            print("❌ Error: Ingrese un número válido")
            return None
    
    def mostrar_resultado(self, operacion: str, numero: float) -> None:
        """Mostrar resultado de la operación"""
        print(f"✅ Operación: {self.operacion_actual} = {self.resultado}")
        print(f"📊 Resultado actual: {self.resultado}")
    
    def mostrar_historial(self) -> None:
        """Mostrar historial de operaciones"""
        print(f"\n{'='*50}")
        print("📋 HISTORIAL DE OPERACIONES")
        print(f"{'='*50}")
        
        if self.historial:
            for i, operacion in enumerate(self.historial, 1):
                print(f"{i:2d}. {operacion}")
            print(f"\n📈 Total: {len(self.historial)} operaciones")
        else:
            print("📭 No hay operaciones en el historial")
        print("="*50)
    
    def reiniciar(self) -> None:
        """Reiniciar calculadora para nuevo cálculo"""
        self.resultado = 0.0
        self.operacion_actual = "0"
        self.historial.clear()
        self.operacion_count = 0
        print("🔄 Calculadora reiniciada")

class CalculadoraEstandar(CalculadoraBase):
    """Implementación estándar de calculadora (herencia)"""
    
    def sumar(self, numero: float) -> 'CalculadoraEstandar':
        """Implementación de suma"""
        self.resultado += numero
        self.operacion_actual += f" + {numero}"
        self.historial.append(f"Suma: {numero}")
        self.operacion_count += 1
        return self
    
    def restar(self, numero: float) -> 'CalculadoraEstandar':
        """Implementación de resta"""
        self.resultado -= numero
        self.operacion_actual += f" - {numero}"
        self.historial.append(f"Resta: {numero}")
        self.operacion_count += 1
        return self
    
    def multiplicar(self, numero: float) -> 'CalculadoraEstandar':
        """Implementación de multiplicación"""
        self.resultado *= numero
        self.operacion_actual += f" * {numero}"
        self.historial.append(f"Multiplicación: {numero}")
        self.operacion_count += 1
        return self
    
    def dividir(self, numero: float) -> 'CalculadoraEstandar':
        """Implementación de división"""
        if numero != 0:
            self.resultado /= numero
            self.operacion_actual += f" / {numero}"
            self.historial.append(f"División: {numero}")
            self.operacion_count += 1
        else:
            raise ValueError("❌ Error: División por cero")
        return self

class CalculadoraCientifica(CalculadoraEstandar):
    """Extensión de calculadora estándar (herencia múltiple)"""
    
    def potenciar(self, exponente: float) -> 'CalculadoraCientifica':
        """Operación de potencia (extensión)"""
        self.resultado = math.pow(self.resultado, exponente)
        self.operacion_actual += f" ^ {exponente}"
        self.historial.append(f"Potencia: {exponente}")
        self.operacion_count += 1
        return self
    
    def raiz_cuadrada(self) -> 'CalculadoraCientifica':
        """Operación de raíz cuadrada"""
        if self.resultado >= 0:
            self.resultado = math.sqrt(self.resultado)
            self.operacion_actual = f"√({self.operacion_actual})"
            self.historial.append("Raíz cuadrada")
            self.operacion_count += 1
        else:
            raise ValueError("❌ Error: Raíz cuadrada de número negativo")
        return self
    
    def porcentaje(self, porcentaje: float) -> 'CalculadoraCientifica':
        """Calcular porcentaje"""
        self.resultado = self.resultado * (porcentaje / 100)
        self.operacion_actual += f" % {porcentaje}"
        self.historial.append(f"Porcentaje: {porcentaje}%")
        self.operacion_count += 1
        return self

class ControladorCalculadora:
    """Controlador que coordina la interacción con la calculadora"""
    
    def __init__(self, calculadora: CalculadoraBase):
        """Inyectar dependencia (Inversión de Control)"""
        self.calculadora = calculadora
        self.ejecutando = True
    
    def obtener_opcion(self) -> Optional[int]:
        """Obtener opción del usuario con validación"""
        try:
            opcion = int(input("Seleccione opción (1-7): "))
            return opcion
        except ValueError:
            print("❌ Error: Ingrese un número válido")
            return None
    
    def procesar_operacion(self, opcion: int) -> None:
        """Procesar la opción seleccionada"""
        try:
            if opcion == 1:
                numero = self.calculadora.obtener_numero("suma")
                if numero is not None:
                    self.calculadora.sumar(numero)
                    self.calculadora.mostrar_resultado("suma", numero)
            
            elif opcion == 2:
                numero = self.calculadora.obtener_numero("resta")
                if numero is not None:
                    self.calculadora.restar(numero)
                    self.calculadora.mostrar_resultado("resta", numero)
            
            elif opcion == 3:
                numero = self.calculadora.obtener_numero("multiplicación")
                if numero is not None:
                    self.calculadora.multiplicar(numero)
                    self.calculadora.mostrar_resultado("multiplicación", numero)
            
            elif opcion == 4:
                numero = self.calculadora.obtener_numero("división")
                if numero is not None:
                    self.calculadora.dividir(numero)
                    self.calculadora.mostrar_resultado("división", numero)
            
            elif opcion == 5:
                self.calculadora.mostrar_historial()
            
            elif opcion == 6:
                self.calculadora.reiniciar()
                valor_inicial = self.calculadora.obtener_numero("valor inicial")
                if valor_inicial is not None:
                    # Reiniciar con nuevo valor
                    self.calculadora.resultado = valor_inicial
                    self.calculadora.operacion_actual = str(valor_inicial)
                    print(f"🎯 Nuevo cálculo iniciado con: {valor_inicial}")
            
            elif opcion == 7:
                self.finalizar_sesion()
            
            else:
                print("❌ Opción inválida. Seleccione entre 1 y 7.")
                
        except (ValueError, ZeroDivisionError) as e:
            print(f"❌ Error de cálculo: {e}")
        except Exception as e:
            print(f"❌ Error inesperado: {e}")
    
    def finalizar_sesion(self) -> None:
        """Finalizar la sesión de calculadora"""
        print("\n🎉 ¡GRACIAS POR USAR LA CALCULADORA OO!")
        print(f"📊 Expresión final: {self.calculadora.operacion_actual} = {self.calculadora.resultado}")
        print(f"🔢 Total de operaciones: {self.calculadora.operacion_count}")
        print(f"📋 Entradas en historial: {len(self.calculadora.historial)}")
        print("="*50)
        self.ejecutando = False
    
    def ejecutar(self) -> None:
        """Loop principal de ejecución"""
        print("🚀 Iniciando Calculadora Orientada a Objetos")
        
        # Obtener valor inicial
        valor_inicial = self.calculadora.obtener_numero("valor inicial")
        if valor_inicial is not None:
            self.calculadora.resultado = valor_inicial
            self.calculadora.operacion_actual = str(valor_inicial)
            print(f"🎯 Calculadora inicializada con: {valor_inicial}")
        
        # Loop principal
        while self.ejecutando:
            self.calculadora.mostrar_menu()
            
            opcion = self.obtener_opcion()
            if opcion is not None:
                self.procesar_operacion(opcion)
            
            if self.ejecutando:  # Solo pausar si no vamos a salir
                input("\n⏸️  Presione Enter para continuar...")

def main():
    """Función principal - Punto de entrada"""
    print("🏛️ FÁBRICA DE CALCULADORAS")
    print("Seleccione tipo de calculadora:")
    print("1. 📊 Calculadora Estándar")
    print("2. 🔬 Calculadora Científica")
    
    try:
        tipo = int(input("Seleccione (1-2): "))
        
        if tipo == 1:
            calculadora = CalculadoraEstandar()
            print("📊 Usando Calculadora Estándar")
        elif tipo == 2:
            calculadora = CalculadoraCientifica()
            print("🔬 Usando Calculadora Científica")
        else:
            print("❌ Opción inválida. Usando Calculadora Estándar por defecto.")
            calculadora = CalculadoraEstandar()
        
        # Inyección de dependencias
        controlador = ControladorCalculadora(calculadora)
        controlador.ejecutar()
        
    except ValueError:
        print("❌ Error: Ingrese un número válido")
    except KeyboardInterrupt:
        print("\n\n👋 ¡Programa interrumpido por el usuario!")
    except Exception as e:
        print(f"\n❌ Error inesperado: {e}")

if __name__ == "__main__":
    main()

"""
ANÁLISIS DEL PARADIGMA ORIENTADO A OBJETOS EN PYTHON:

Ventajas:
- ✅ Reutilización: herencia permite extender funcionalidades
- ✅ Encapsulación: datos protegidos con métodos controlados
- ✅ Mantenimiento: cambios locales no afectan otras clases
- ✅ Escalabilidad: fácil agregar nuevas características
- ✅ Polimorfismo: flexibilidad en comportamientos
- ✅ Abstracción: interfaces simples para usuarios
- ✅ Inyección de dependencias: desacoplamiento de componentes

Desventajas:
- ⚠️ Mayor complejidad inicial que paradigma estructurado
- ⚠️ Overhead de objetos y métodos
- ⚠️ Posible sobreingeniería para problemas simples
- ⚠️ Curva de aprendizaje más pronunciada

Comparación Python vs C++ OO:
- ✅ Sintaxis más simple y legible
- ✅ Tipado dinámico (duck typing)
- ✅ Gestión automática de memoria
- ✅ Múltiple herencia permitida
- ✅ No hay declaraciones de métodos virtuales explícitas
- ⚠️ Menos control sobre el rendimiento
- ⚠️ Posibles problemas de referencias circulares

Patrones aplicados:
- 🎯 Factory Pattern: para crear diferentes tipos de calculadoras
- 🎯 Strategy Pattern: diferentes implementaciones de operaciones
- 🎯 Template Method: estructura común en CalculadoraBase
- 🎯 Dependency Injection: ControladorCalculadora recibe calculadora
- 🎯 Polymorphism: diferentes tipos de calculadora, misma interfaz

Uso típico: Aplicaciones empresariales, sistemas complejos, desarrollo escalable
"""