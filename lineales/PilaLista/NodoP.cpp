//
// Created by Usuario on 27/8/2022.
//
#include "NodoP.h"

template<class tipo>
NodoP<tipo>::NodoP() {
    dato = nullptr;
    siguiente = nullptr;
}

template<class tipo>
tipo *NodoP<tipo>::getDato() const {
    return this->dato;
}

template<class tipo>
void NodoP<tipo>::setDato(tipo *dato) {
    this->dato = dato;
}

template<class tipo>
NodoP<tipo> *NodoP<tipo>::getSiguiente() const {
    return this->siguiente;
}

template<class tipo>
void NodoP<tipo>::setSiguiente(NodoP *siguiente) {
    this->siguiente = siguiente;
}



