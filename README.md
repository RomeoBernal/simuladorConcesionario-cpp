# Gestor de Concesionario — Estructuras de Datos en C++

Simulador por consola de la **logística de distribución de automóviles** de una
fábrica a sus concesionarios. El proyecto implementa **desde cero** los tipos
abstractos de datos (TAD) clásicos —pila, cola, listas enlazadas y árbol binario
de búsqueda— sin apoyarse en la STL para las estructuras, y los integra en una
simulación completa con menú interactivo.

Práctica desarrollada para la asignatura **Estructuras de Datos** del Grado en
Ingeniería Informática de la **Universidad de Alcalá (UAH)**.

## Descripción

El programa modela el flujo de un automóvil desde que se fabrica hasta que se
entrega en un concesionario:

1. La **fábrica** genera coches (con bastidor, modelo y color) y los encola.
2. Los coches salen de la cola y se reparten en **zonas** (A, B, C), donde se
   cargan en camiones (pilas) hasta completar su capacidad.
3. Se generan **pedidos** (normales y prioritarios) que se almacenan en una
   lista ordenada por prioridad.
4. Los coches entregados se registran en un **árbol binario de búsqueda**
   indexado por número de concesionario, lo que permite consultas y filtrados
   eficientes (por concesionario, por bastidor, por modelo).

Toda la lógica se controla desde un menú de 20 opciones en consola.

## Tipos Abstractos de Datos implementados

| TAD            | Estructura                     | Almacena        | Uso en la simulación                              |
|----------------|--------------------------------|-----------------|--------------------------------------------------|
| `Pila`         | Pila enlazada (LIFO)           | `Coche`         | Camiones de carga de cada zona                   |
| `Cola`         | Cola enlazada (FIFO)           | `Coche`         | Cola de fábrica y registro de cada zona          |
| `Lista`        | Lista doblemente enlazada      | `Pedido`        | Lista de pedidos (prioritarios y normales)       |
| `ListaCoches`  | Lista doblemente enlazada      | `Coche`         | Coches asociados a un concesionario              |
| `ABB`          | Árbol binario de búsqueda      | `Concesionario` | Registro de coches entregados, por concesionario |

Cada TAD tiene su propia clase nodo (`NodoPilaC`, `NodoCola`, `NodoLista`,
`NodoListaCoches`, `NodoABB`).

## Estructura del proyecto

```
gestor-concesionario-cpp/
├── include/        # Cabeceras (.h) de cada clase y TAD
├── src/            # Implementación (.cpp)
├── main.cpp        # Punto de entrada: arranca el menú
├── docs/
│   └── memoria.pdf # Memoria original de la práctica
├── Makefile
├── LICENSE
└── README.md
```

## Compilación y ejecución

### Con Make (Linux / macOS / MinGW en Windows)

```bash
make        # genera build/concesionario
make run    # compila y ejecuta
make clean  # limpia los artefactos
```

### Manualmente con g++

```bash
g++ -std=c++11 -Iinclude main.cpp src/*.cpp -o concesionario
./concesionario
```

> **Nota:** el código se desarrolló originalmente en **Code::Blocks sobre
> Windows** y usa `system("cls")` para limpiar la pantalla, una orden propia de
> Windows. Compila sin problemas en Linux/macOS, pero esa instrucción concreta
> no limpiará la consola fuera de Windows (el resto de la simulación funciona
> igual).

## Menú de opciones

| Opción | Acción |
|-------:|--------|
| 1–2  | Generar la cola de coches de fábrica (aleatorio / pidiendo cantidad) |
| 3–4  | Mostrar / borrar la cola de fábrica |
| 5–6  | Generar pedidos e insertarlos en la lista |
| 7–8  | Mostrar / borrar la lista de pedidos |
| 9–11 | Avanzar la simulación: los coches salen de fábrica hacia las zonas |
| 12   | Mostrar las naves de reparto |
| 13–15| Almacenar coches en el árbol binario (de teclado o desde las zonas) |
| 16   | Visualizar los coches entregados ordenados por concesionario |
| 17   | Eliminar del árbol todos los coches de un modelo dado |
| 18   | Ver los coches entregados en un concesionario concreto |
| 19   | Ver concesionario y zona de entrega de un coche por su bastidor |
| 20   | Salir |

## Autores

- **Romeo Bernal Alcelay**
- **Sergio Cañada García**

Universidad de Alcalá — Grado en Ingeniería Informática.
