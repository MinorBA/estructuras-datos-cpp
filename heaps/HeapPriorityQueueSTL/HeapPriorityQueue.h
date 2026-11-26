//
// Created by Usuario on 19/9/2022.
//

#ifndef HEAPPRIORITYQUEUESTL_HEAPPRIORITYQUEUE_H
#define HEAPPRIORITYQUEUESTL_HEAPPRIORITYQUEUE_H
#include "VectorCompleteTree.h"

template<typename E, typename C>
class HeapPriorityQueue{
public:
    int size();
    bool empty();
    void insert(const E& e);
    const E& min();
    void removeMin();
private:
    VectorCompleteTree<E> T;
    C isLess; // operador si es menor
    // acceso directo a la posicion del arbol
    typedef typename  VectorCompleteTree<E>::Position position;
};

template<typename E, typename C>
int HeapPriorityQueue<E, C>::size() {
    return T.size();
}

template<typename E, typename C>
bool HeapPriorityQueue<E, C>::empty() {
    return size() ==0;
}

template<typename E, typename C>
void HeapPriorityQueue<E, C>::insert(const E &e) {
    T.addLast(e); // add a to heap
    position v = T.last(); //extraer la pos del ultimo
    while (!T.isRoot(v)){ //mientras T no sea raiz , up-heap bubbling
        position u = T.parent(v); // extraer el padre de v y colocarlo en u
        if(!isLess(*v, *u )) break;//si v esta en orden
        T.swap(v,u);// si v esta en desorden
        v = u;
    }
}

template<typename E, typename C>
const E &HeapPriorityQueue<E, C>::min() {
    return *(T.root());
}

template<typename E, typename C>
void HeapPriorityQueue<E, C>::removeMin() {
    if(size() == 1)
        T.removeLast();
    else{
        position u  = T.root(); //sacar la raiz
        T.swap(u,T.last()); //intercambio el ultimo con la raiz
        T.removeLast(); //eliminamos el ultimo
        while (T.hasLeft(u)){ // down heap bubbling
            position v = T.left(u);
            if(T.hasRight(u) && isLess(*(T.right(u)), *v))
                v = T.right(u);
            if(isLess(*v, *u)){
                T.swap(v,u);
                v = u;
            }else break;
        }

    }
}

template<typename E>
class EsMenor {
public:
   bool operator()(const E& p,const E& q){
       return p < q;
   }
};

#endif //HEAPPRIORITYQUEUESTL_HEAPPRIORITYQUEUE_H
