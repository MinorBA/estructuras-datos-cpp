//
// Created by Usuario on 27/8/2022.
//
#include "Nodo.h"

template<class tipo>
Nodo<tipo>::Nodo() {
    dato = nullptr;
    siguiente = nullptr;
    anterior = nullptr;
}

template<class tipo>
Nodo<tipo>::~Nodo() {

}

template<class tipo>
tipo *Nodo<tipo>::getDato() const {
    return this->dato;
}

template<class tipo>
void Nodo<tipo>::setDato(tipo *dato) {
    this->dato = dato;
}

template<class tipo>
Nodo<tipo> *Nodo<tipo>::getSiguiente() const {
    return this->siguiente;
}

template<class tipo>
void Nodo<tipo>::setSiguiente(Nodo *siguiente) {
    this->siguiente = siguiente;
}

template<class tipo>
Nodo<tipo> *Nodo<tipo>::getAnterior() const {
    return anterior;
}

template<class tipo>
void Nodo<tipo>::setAnterior(Nodo *anterior) {
    Nodo::anterior = anterior;
}





