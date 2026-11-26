//
// Created by Usuario on 27/8/2022.
//

#ifndef PILA_PILA_H
#define PILA_PILA_H


#include "PilaInterfaz.h"

#define DEF_CAPACITY 200

template<class E>
class Pila: public PilaInterfaz<E> {
    E *s;
    int tam;
    int topValor;

public:
    Pila(int tam =  DEF_CAPACITY);
    int size() const;
    bool empty() const;
    const E& top() const throw(StackEmpty);
    void push(const E &e) throw(StackFull);
    void pop() throw(StackEmpty);
};

#endif //PILA_PILA_H