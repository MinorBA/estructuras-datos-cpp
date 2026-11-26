//
// Created by Usuario on 19/9/2022.
//

#ifndef HEAPPRIORITYQUEUESTL_HEAPPRIORITYQUEUE_H
#define HEAPPRIORITYQUEUESTL_HEAPPRIORITYQUEUE_H
#include "ColaVector.h"

template<typename T>
class HeapPriorityQueue{
private:
    ColaVector<T> v;
public:
    HeapPriorityQueue();
    HeapPriorityQueue(const ColaVector<T> &v);
    void downHeapBubbling(int i);
    void upHeapBubbling(int i);
    int left(int i);
    int right(int i);
    int parent(int i);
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
    void swap(T*,T*);
};

template<typename T>
HeapPriorityQueue<T>::HeapPriorityQueue(const ColaVector<T> &v):v(v) {
}

template<typename T>
HeapPriorityQueue<T>::HeapPriorityQueue() {
    v = ColaVector<T>(200);
}

template<typename T>
void HeapPriorityQueue<T>::downHeapBubbling(int i) {
    int l = left(i);
    int r = right(i);
    int maximum = i;
    if(l < v.size() && *v.obtenerPosicion(l) > *v.obtenerPosicion(i))
        maximum = l;
    if(r < v.size() && *v.obtenerPosicion(r) > *v.obtenerPosicion(maximum))
        maximum = r;
    if(maximum != i)
    {
        swap(v.obtenerPosicion(i), v.obtenerPosicion(maximum));
        downHeapBubbling(maximum);
    }
}

template<typename T>
void HeapPriorityQueue<T>::upHeapBubbling(int i) {
    while (i > 0 && *v.obtenerPosicion(parent(i)) < *v.obtenerPosicion(i))
    {

        swap(v.obtenerPosicion(parent(i)), v.obtenerPosicion(i));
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
    return i == 0;
}

template<typename T>
T* HeapPriorityQueue<T>::root() {
    return v.obtenerPosicion(0);
}

template<typename T>
T* HeapPriorityQueue<T>::last() {
    return v.obtenerPosicion(size());
}

template<typename T>
int HeapPriorityQueue<T>::size() {
    return v.size() + 1;
}

template<typename T>
bool HeapPriorityQueue<T>::empty() {
    return size() == -1;
}

template<typename T>
void HeapPriorityQueue<T>::insert(T* e) {
    int i = v.size()-1;
    v.enqueue(e);
    upHeapBubbling(i);
}

template<typename T>
void HeapPriorityQueue<T>::remove() {
    v.dequeue();
}

template<typename T>
T* HeapPriorityQueue<T>::extractMax() {
    T* result = v.obtenerPosicion(0);
    v.dequeue();
    downHeapBubbling(0);
    return result;
}

template<typename T>
T* HeapPriorityQueue<T>::getMax() {
    return v.obtenerPosicion(0);
}

template<typename T>
void HeapPriorityQueue<T>::swap(T *p, T *q) {
    T e = *q;
    *q  = *p;
    *p = e;
}


#endif //HEAPPRIORITYQUEUESTL_HEAPPRIORITYQUEUE_H
