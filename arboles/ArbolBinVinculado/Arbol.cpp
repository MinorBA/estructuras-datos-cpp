//
// Created by Usuario on 31/8/2022.
//

#include "Arbol.h"

Arbol::Arbol() {
    raiz = nullptr;
    can = 0;
}

Arbol::~Arbol() {
    destruyeArbol(raiz);
}

int Arbol::getCan() const {
    return can;
}

void Arbol::setCan(int can) {
    Arbol::can = can;
}

int Arbol::size() {
    return getCan();
}

bool Arbol::empty() {
    return  getCan() == 0;
}

bool Arbol::isExternal(Nodo* nodo) { // es una hoja
    return (nodo->getLeft() == nullptr && nodo->getRight() == nullptr);
}

bool Arbol::isRoot(Nodo* nodo) { // es una raiz
    return  nodo->getParent() == nullptr;
}

void Arbol::insertar(int valor) {
    if(raiz== nullptr){
        raiz= new Nodo;
        raiz->setData(valor);
    }else{
        insertaRecur(valor,raiz);
    }
    setCan(getCan()+1);
}


void Arbol::insertaRecur(int valor, Nodo *nodo) {
    if(valor < nodo->getData()){
        if(nodo->getLeft() != nullptr){
            insertaRecur(valor, nodo->getLeft());
        }else{
            nodo->setLeft(new Nodo(valor, nullptr, nullptr));
        }
    } else{
        if(valor > nodo->getData()){
            if(nodo->getRight() != nullptr){
                insertaRecur(valor, nodo->getRight());
            }else{
                nodo->setRight(new Nodo(valor, nullptr, nullptr));
            }
        }
    }
}

void Arbol::destruyeArbol(Nodo *nodo) {
    if(nodo!= nullptr) { //metodo Post-Orden
        destruyeArbol(nodo->getLeft());
        destruyeArbol(nodo->getRight());
        delete nodo;
    }
}

Nodo *Arbol::buscaRecur(int valor, Nodo *hoja) {
    if(hoja!= nullptr){
        if(valor==hoja->getData())
            return hoja;
        if(valor<hoja->getData())
            return buscaRecur(valor,hoja->getLeft());
        else
            return buscaRecur(valor,hoja->getRight());
    }
    return nullptr;
}

Nodo *Arbol::buscar(int valor) {
    return buscaRecur(valor, raiz);
}


void Arbol::preOrden(Nodo *t) {
    if(t != nullptr){
        cout << t->getData()<<" - ";
        preOrden(t->getLeft());
        preOrden(t->getRight());
    }
}


