
#include "Nodo.h"

template<class tipo>
Nodo<tipo>::Nodo() {
    dato = nullptr;
    siguiente = nullptr;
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
ostream &operator<<(ostream &os, Nodo<tipo>* &nodo) {
    os << ": " << nodo->dato;
    return os;
}



