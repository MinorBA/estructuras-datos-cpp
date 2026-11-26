//
// Created by Usuario on 27/8/2022.
//

#ifndef PILA_LISTA_H
#define PILA_LISTA_H

#include "NodoP.cpp"
#include <iostream>
#include <sstream>
using namespace std;

template<class tipo>
class Lista {
private:
    NodoP<tipo> *raiz;
public:
    Lista();
    ~Lista();
    tipo *inicio();
    void borrarInicio();
    void agregarInicio(tipo*);
    string toString();
};




#endif //PILA_LISTA_H
