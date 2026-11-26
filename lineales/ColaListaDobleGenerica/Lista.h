//
// Created by Usuario on 28/8/2022.
//

#ifndef COLALISTADOBLEGENERICA_LISTA_H
#define COLALISTADOBLEGENERICA_LISTA_H
#include "Nodo.cpp"
#include <iostream>
#include <sstream>
using namespace std;

template<class E>
class Lista {
private:
    Nodo<E> *inicio;
    Nodo<E> *cola;
public:
    Lista();
    ~Lista();
    bool vacio();
    E *valorInicial();
    E *valorFinal();
    void agregar(Nodo<E> *referencia, E *valor);
//    void agregarInicio(E *valor);
    void agregarFinal(E *valor);
    void borrar(Nodo<E> *referencia);
    void borrarInicio();
//    void borrarFinal();
    string toString();
};




#endif //COLALISTADOBLEGENERICA_LISTA_H
