//
// Created by Usuario on 28/8/2022.
//

#include "Lista.h"

template<class E>
Lista<E>::Lista() {
    this->inicio = new Nodo<E>;
    this->cola = new Nodo<E>;
    inicio->setSiguiente(cola);
    cola->setAnterior(inicio);
}

template<class E>
Lista<E>::~Lista() {
   /* Nodo<E> *temp;
    Nodo<E> *anterior;
    if(inicio->getSiguiente() == cola){
        delete inicio;
        delete cola;
    }
    else {
        while (inicio->getSiguiente() != cola) {
            anterior = temp;
            temp = temp->getSiguiente();
        }
        anterior->setSiguiente(cola);
        delete temp;
        delete inicio;
    }*/
}

template<class E>
bool Lista<E>::vacio() {
    return (inicio->getSiguiente() == cola);
}

template<class E>
E *Lista<E>::valorInicial() {
    Nodo<E>*temp = inicio->getSiguiente();
    if(temp == nullptr){
        return nullptr;
    }
    return temp->getDato();
}

template<class E>
E *Lista<E>::valorFinal() {
    Nodo<E>*temp = cola->getSiguiente();
    if(temp == nullptr){
        return nullptr;
    }
    return temp->getDato();
}

template<class E>
void Lista<E>::agregar(Nodo<E> *referencia, E *valor) {
    Nodo<E> *nuevo = new Nodo<E>();
    nuevo->setDato(valor);
    nuevo->setSiguiente(referencia);
    nuevo->setAnterior(referencia->getAnterior());
    referencia->getAnterior()->setSiguiente(nuevo);
    referencia->setAnterior(nuevo);
}
/*
template<class E>
void Lista<E>::agregarInicio(E *valor) {
    agregar(inicio->getSiguiente(),valor);
}*/

template<class E>
void Lista<E>::agregarFinal(E *valor) {
    agregar(cola,valor);
}

template<class E>
void Lista<E>::borrar(Nodo<E> *referencia) {
    Nodo<E> *ant = referencia->getAnterior();
    Nodo<E> *sig = referencia->getSiguiente();
    ant->setSiguiente(sig);
    sig->setAnterior(ant);
    delete referencia;
}

template<class E>
void Lista<E>::borrarInicio() {
    borrar(inicio->getSiguiente());
}
/*
template<class E>
void Lista<E>::borrarFinal() {
    borrar(cola->getAnterior());
}*/

template<class E>
string Lista<E>::toString() {
    stringstream s;
    Nodo<E> *temp = inicio->getSiguiente();
    if(temp == cola) {
        s << "Lista vacia" << endl;
    }else{
        do{
            s <<temp->getDato()->toString();
            s<<"-->";
            temp = temp->getSiguiente();
        }while(temp != cola);
        s<<"NULL"<<endl;
    }
    return s.str();}


