//
// Created by Usuario on 31/8/2022.
//

#include "ArboBin.h"

ArboBin::ArboBin() {
    raiz = nullptr;
}

ArboBin::~ArboBin() {
    destruyeArbol(raiz);
}

bool ArboBin::vacio() {
    return  raiz == nullptr;
}

void ArboBin::insertar(int valor) {
    Nodo* nuevo;
    Nodo* temp;
    temp=raiz;
    nuevo=new Nodo;
    nuevo->setData(valor);
    if(raiz== nullptr) {
        raiz=nuevo;
    } else
    {
        while (temp != nullptr)
        {
            if (temp->getData() > valor)
            {
                if (temp->getLeft() == nullptr) {
                    temp->setLeft(nuevo);
                }
                else temp = temp->getLeft();
            }
            else if (temp->getData() < valor)
            {
                if (temp->getRight() == nullptr)
                {
                    temp->setRight(nuevo);
                }
                else temp = temp->getRight();
            }
            else return;
        }
    }
}

void ArboBin::indertsrNora(int valor) {
    if(raiz!= nullptr)
        insertaRecur(valor,raiz);
    else{
        raiz=new Nodo;
        raiz->setData(valor);
    }
}

void ArboBin::insertaRecur(int valor, Nodo *hoja) {
    if(valor < hoja->getData()){
        if(hoja->getLeft() != nullptr){
            insertaRecur(valor, hoja->getLeft());
        }else{
            hoja->setLeft(new Nodo(valor, nullptr, nullptr));
        }
    } else{
        if(valor > hoja->getData()){
            if(hoja->getRight() != nullptr){
                insertaRecur(valor, hoja->getRight());
            }else{
                hoja->setRight(new Nodo(valor, nullptr, nullptr));
            }
        }
    }
}

void ArboBin::destruyeArbol(Nodo *nodo) {
    if(nodo!= nullptr) { //metodo Post-Orden
        destruyeArbol(nodo->getLeft());
        destruyeArbol(nodo->getRight());
        delete nodo;
    }
}

Nodo *ArboBin::buscaRecur(int valor, Nodo *hoja) {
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

Nodo *ArboBin::budcar(int valor) {
    return buscaRecur(valor, raiz);
}
