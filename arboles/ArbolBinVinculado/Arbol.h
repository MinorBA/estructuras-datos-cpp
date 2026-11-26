//
// Created by Usuario on 31/8/2022.
//

#ifndef ARBOLBINVINCULLADO_ARBOL_H
#define ARBOLBINVINCULLADO_ARBOL_H
#include "Nodo.h"

class Arbol {
private:
    Nodo *raiz;
    int can;
public:
    Arbol();
    virtual ~Arbol();
    int getCan() const;
    void setCan(int can);
    int size();
    bool empty();
    bool isExternal(Nodo* nodo);
    bool isRoot(Nodo* nodo);
    void insertar(int valor);
    Nodo* buscar(int valor);
    void preOrden(Nodo *t);
protected:
    void insertaRecur(int valor, Nodo* nodo);
    void destruyeArbol(Nodo* nodo);
    Nodo* buscaRecur(int valor, Nodo* hoja);
};


#endif //ARBOLBINVINCULLADO_ARBOL_H
