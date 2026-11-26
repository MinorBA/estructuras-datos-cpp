//
// Created by Usuario on 27/8/2022.
//

#ifndef PILA_PILA_H
#define PILA_PILA_H

#define DEF_CAPACITY 200
#include<iostream>

using namespace std;
template<class E>
class Pila{
    E *s;
    int tam;
    int topValor;

public:
    Pila(int tam =  DEF_CAPACITY);
    int size() const;
    bool empty() const;
    const E& top();
    void push(const E &e);
    void pop();
};

#endif //PILA_PILA_H