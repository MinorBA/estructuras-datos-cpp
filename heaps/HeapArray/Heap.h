#include<iostream>

using namespace std;

class Heap
{
    int *harr; // puntero al arreglo de elemntos del heap
    int capacity; //tam maxi posible del heap
    int heap_size; // tam actual del heap

public:
    Heap(int cap);
    // para  hacer cualquier árbol un montículo a partir de cualquier posición
    void MinHeap(int i);

    int parent(int i);
    // retorna el hijo de la izquierda del nodo en el índice i
    int left(int i);
    int right(int i);
    // Retorna el valor mínimo en el heap
    int getMin();
    // Obtiene el elemento mínimo
    int extractMin();
    // decrementa el valor de las llaves en el índice i con newval
    void decreasKey(int i, int new_val);
    //Borra la llave almacenada en la posición i
    void deleteKey(int i);
    // Inserta una nueva llave k
    void insertKey(int k);

};

void swap(int* x, int* y);//intercambia los valores x , y