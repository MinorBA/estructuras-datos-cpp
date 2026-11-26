//
// Created by Usuario on 27/8/2022.
//
#include "Pila.h"

template<class E>
Pila<E>::Pila(int tam):s(new E[tam]), topValor(-1) {

}

template<class E>
int Pila<E>::size() const {
    return topValor+1;
}

template<class E>
bool Pila<E>::empty() const {
    return (topValor<0);
}

template<class E>
const E &Pila<E>::top() const throw(StackEmpty)  {
    return s[topValor];
}

template<class E>
void Pila<E>::push(const E &e) throw(StackFull) {
    if(size() == tam){
        throw StackFull("Push en un stack lleno!");
    }
    s[++topValor]=e;
}

template<class E>
void Pila<E>::pop() throw(StackEmpty) {
    if(empty()){
        throw StackEmpty("Pop en una pila vacia");
    }
    --topValor;
}



