//
// Created by Usuario on 27/8/2022.
//

#include "Lista.h"

template<class tipo>
Lista<tipo>::Lista() {
    raiz = new NodoP<tipo>;
}

template<class tipo>
Lista<tipo>::~Lista() {
    NodoP<tipo> *temp;
    NodoP<tipo> *anterior;
    if(raiz->getSiguiente() == nullptr)
        delete raiz;
    else {
        while (raiz->getSiguiente() != nullptr) {
            anterior = temp;
            temp = temp->getSiguiente();
        }
        anterior->setSiguiente(nullptr);
        delete temp;
    }
}

template<class tipo>
tipo *Lista<tipo>::inicio() {
    NodoP<tipo> *temp = raiz;
    if(temp->getSiguiente() != nullptr) {
        temp = temp->getSiguiente();
        return temp->getDato();
    }
    return nullptr;
}

template<class tipo>
void Lista<tipo>::borrarInicio() {
    NodoP<tipo> *temp = raiz;
    if(temp->getSiguiente() != nullptr) {
        temp = temp->getSiguiente();
        raiz->setSiguiente(temp->getSiguiente());
        delete temp;
    }
}

template<class tipo>
void Lista<tipo>::agregarInicio(tipo *p) {
    NodoP<tipo> *nuevo = new NodoP<tipo>;
    nuevo->setDato(p);
    nuevo->setSiguiente(raiz->getSiguiente());
    raiz->setSiguiente(nuevo);

}

template<class tipo>
string Lista<tipo>::toString() {
    stringstream s;
    NodoP<tipo> *temp = raiz;
    if(temp->getSiguiente() == nullptr) {
        s << "Lista vacia" << endl;
    }else{
        temp = temp->getSiguiente();
        do{
            s <<temp->getDato()->toString();
            s<<"-->";
            temp = temp->getSiguiente();
        }while(temp != nullptr);
        s<<"NULL"<<endl;
    }
    return s.str();
}
