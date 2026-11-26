#include <iostream>
#include <sstream>

using namespace std;

template<typename T>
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

template<typename T>
HeapPriorityQueue<T>::HeapPriorityQueue() {
    cant = -1;
    vec = new T*[200];
    for(int i = 0 ; i <=cant; i++)
        vec[i] = nullptr;
}

template<typename T>
HeapPriorityQueue<T>::~HeapPriorityQueue() {
    for(int i = 0; i<=cant; i++)
        delete vec[i];
    delete vec;
}

template<typename T>
void HeapPriorityQueue<T>::downHeapBubbling(int i) {
    int l = left(i);
    int r = right(i);
    int maximum = i;
    if(l < size() && *vec[l] > *vec[i])
        maximum = l;
    if(r < size() && *vec[r] > *vec[maximum])
        maximum = r;
    if(maximum != i)
    {
        swap(i, maximum);
        downHeapBubbling(maximum);
    }
}

template<typename T>
void HeapPriorityQueue<T>::upHeapBubbling(int i) {
    while (i > 0 && *vec[parent(i)] < *vec[i]) {
        swap(parent(i), i);
        i = parent(i);
    }
}

template<typename T>
int HeapPriorityQueue<T>::left(int i) {
    return ((2 * i) + 1);
}

template<typename T>
int HeapPriorityQueue<T>::right(int i) {
    return ((2 * i) + 2);
}

template<typename T>
int HeapPriorityQueue<T>::parent(int i) {
    return (i - 1) / 2;
}

template<typename T>
bool HeapPriorityQueue<T>::hasLeft(int i) {
    return ((2 * i) + 1) <= size();
}

template<typename T>
bool HeapPriorityQueue<T>::hasRight(int i) {
    return (2*i + 2) <= size();
}

template<typename T>
bool HeapPriorityQueue<T>::isRoot(int i) {
    return i == 1;
}

template<typename T>
T* HeapPriorityQueue<T>::root() {
    return vec[0];
}

template<typename T>
T* HeapPriorityQueue<T>::last() {
    return vec[cant];
}

template<typename T>
int HeapPriorityQueue<T>::size() {
    return cant + 1;
}

template<typename T>
bool HeapPriorityQueue<T>::empty() {
    return cant == 0;
}

template<typename T>
void HeapPriorityQueue<T>::insert(T *e) {
    int i = size();
    vec[++cant] = e;
    upHeapBubbling(i);
}

template<typename T>
void HeapPriorityQueue<T>::remove() {
    for(int i=0; i < cant; i++)
        vec[i] = vec[i+1];
    --cant;
}

template<typename T>
T *HeapPriorityQueue<T>::extractMax() {
    T* resultado = vec[0];
    vec[0] = vec[cant];
    cant--;
    downHeapBubbling(0);
    return resultado;
}

template<typename T>
T *HeapPriorityQueue<T>::getMax() {
    return vec[0];
}

template<typename T>
void HeapPriorityQueue<T>::swap(int i,int j) {
    T* temp = vec[i];
    vec[i] = vec[j];
    vec[j] = temp;
}
