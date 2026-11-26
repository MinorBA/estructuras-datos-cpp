//
// Created by Usuario on 31/8/2022.
//

#ifndef ARBOLBINARIONODOARBOL_ARBOBIN_H
#define ARBOLBINARIONODOARBOL_ARBOBIN_H
#include "Nodo.h"

class ArboBin {
private:
    Nodo *raiz;
public:
    ArboBin();
    virtual ~ArboBin();
    bool vacio();
    void insertar(int valor);
    void indertsrNora(int valor);
    void insertaRecur(int valor, Nodo* hoja);
    void destruyeArbol(Nodo* nodo);
    Nodo* buscaRecur(int valor, Nodo* hoja);
    Nodo* budcar(int valor);
};


#endif //ARBOLBINARIONODOARBOL_ARBOBIN_H
