#include "Comparacion.h"

using namespace std;

template<class T>
class HeapPriorityQueue{
private:
    T **vec;
    int cant;

    void downHeapBubbling(int i);
    void upHeapBubbling(int i);
    int left(int i);
    int right(int i);
    int parent(int i);
public:
    HeapPriorityQueue();
    virtual ~HeapPriorityQueue();
    bool hasLeft(int i);
    bool hasRight(int i);
    bool isRoot(int i );
    T* root();
    T* last();
    int size();
    bool empty();
    void insert(T* e);
    void remove();
    T* extractMax();
    T* getMax();
    void swap(int,int);
};

template<class T>
HeapPriorityQueue<T>::HeapPriorityQueue() {
    cant = -1;
    vec = new T*[200];
    for(int i = 0 ; i <=cant; i++)
        vec[i] = nullptr;
}

template<class T>
HeapPriorityQueue<T>::~HeapPriorityQueue() {
    for(int i = 0; i<=cant; i++)
        delete vec[i];
    delete vec;
}

template<class T>
void HeapPriorityQueue<T>::downHeapBubbling(int i) {
    int l = left(i);
    int r = right(i);
    int maximum = i;
    if(l < size() && Comparacion::mayorPrioridad(*vec[l], *vec[i]))
        maximum = l;
    if(r < size() && Comparacion::mayorPrioridad(*vec[r], *vec[maximum]))
        maximum = r;
    if(maximum != i)
    {
        swap(i, maximum);
        downHeapBubbling(maximum);
    }
}

template<class T>
void HeapPriorityQueue<T>::upHeapBubbling(int i) {
    while (i > 0 && Comparacion::menorPrioridad(*vec[parent(i)], *vec[i])) {
        swap(parent(i), i);
        i = parent(i);
    }
}

template<class T>
int HeapPriorityQueue<T>::left(int i) {
    return ((2 * i) + 1);
}

template<class T>
int HeapPriorityQueue<T>::right(int i) {
    return ((2 * i) + 2);
}

template<class T>
int HeapPriorityQueue<T>::parent(int i) {
    return (i - 1) / 2;
}

template<class T>
bool HeapPriorityQueue<T>::hasLeft(int i) {
    return ((2 * i) + 1) <= size();
}

template<class T>
bool HeapPriorityQueue<T>::hasRight(int i) {
    return (2*i + 2) <= size();
}

template<class T>
bool HeapPriorityQueue<T>::isRoot(int i) {
    return i == 1;
}

template<class T>
T* HeapPriorityQueue<T>::root() {
    return vec[0];
}

template<class T>
T* HeapPriorityQueue<T>::last() {
    return vec[cant];
}

template<class T>
int HeapPriorityQueue<T>::size() {
    return cant + 1;
}

template<class T>
bool HeapPriorityQueue<T>::empty() {
    return cant == 0;
}

template<class T>
void HeapPriorityQueue<T>::insert(T* e) {
    int i = size();
    if(cant<200) {
        vec[++cant] = e;
        upHeapBubbling(i);
    }
}

template<class T>
void HeapPriorityQueue<T>::remove() {
    for(int i=0; i < cant; i++)
        vec[i] = vec[i+1];
    --cant;
}

template<class T>
T *HeapPriorityQueue<T>::extractMax() {
    T* resultado = vec[0];
    vec[0] = vec[cant];
    cant--;
    downHeapBubbling(0);
    return resultado;
}

template<class T>
T *HeapPriorityQueue<T>::getMax() {
    return vec[0];
}

template<class T>
void HeapPriorityQueue<T>::swap(int i,int j) {
    T* temp = vec[i];
    vec[i] = vec[j];
    vec[j] = temp;
}
