# Estructuras de Datos en C++

Implementaciones propias de las principales **estructuras de datos y algoritmos** en C++, la mayoría **genéricas con plantillas** (`template`) y sin usar la STL. Incluye dos proyectos que las aplican a casos concretos. Se desarrolló en el curso Estructuras de Datos de la Universidad Nacional de Costa Rica.

## Contenido

| Carpeta | Estructuras |
|---------|-------------|
| `lineales/` | Lista genérica, pila (con arreglo y con lista), cola con vector, cola con lista doblemente enlazada genérica, cola de prioridad, recursividad |
| `arboles/` | Árbol binario (tres representaciones), **BST** (normal y genérico), **AVL**, **B-Tree** y **B+ Tree** |
| `heaps/` | Heap con arreglo y **cola de prioridad** genérica, con comparador y con `std::priority_queue` |
| `hash/` | Dos implementaciones de **tabla hash** (HashMap) |
| `grafos/` | Matriz y lista de adyacencia, **Dijkstra** (simple y con cola de prioridad), **Kruskal** y **Prim** |
| `analisis/` | Análisis empírico del tiempo de ejecución de algoritmos |

## Proyectos

### Proyecto 1: Cola de atención de clientes por prioridad

Simula la fila de atención de una institución. Los clientes se cargan desde un archivo, se guardan en un **BST genérico** (búsqueda por cédula) y se encolan en un **heap de prioridad**. La prioridad depende de las condiciones de cada cliente. El menú permite encolar clientes, atender a los 5 siguientes, ver quién sigue y simular la atención completa.

### Proyecto 2: Árbol 2-4

Implementación en C++ de un **árbol 2-4** (B-Tree de orden 4) con inserción, eliminación, búsqueda, recorrido en orden e impresión por niveles. Incluye un modo de prueba que inserta *n* números aleatorios y ejecuta *2n* operaciones mezcladas al azar. Toma como referencia una implementación en Java de código abierto: _[agrega el link del repositorio `2-4_tree` original]_.

## Cómo compilar

Cada carpeta trae su propio `CMakeLists.txt`:

```bash
cd arboles/ArbolAVL
cmake -B build && cmake --build build
./build/ArbolAVL
```

También se puede compilar directamente con `g++ -std=c++14 *.cpp -o demo` (el código usa C++14, igual que los `CMakeLists.txt`).

## Complejidad (resumen)

| Estructura | Búsqueda | Inserción | Eliminación |
|------------|----------|-----------|-------------|
| BST (promedio) | O(log n) | O(log n) | O(log n) |
| AVL / B-Tree / 2-4 | O(log n) | O(log n) | O(log n) |
| Heap | O(1) para ver el máximo | O(log n) | O(log n) |
| Tabla hash (promedio) | O(1) | O(1) | O(1) |
| Dijkstra con cola de prioridad | O((V + E) log V) | | |

## Autor

Minor Brenes Aguilar – [@MinorBA](https://github.com/MinorBA)
