//
// Created by Usuario on 28/8/2022.
//

#include "ColaLista.h"

template<class E>
ColaLista<E>::ColaLista(): l(new Lista<E>), cantidad(0) {

}

template<class E>
ColaLista<E>::~ColaLista() {
    delete l;
}

template<class E>
void ColaLista<E>::enqueue(const E *e)  {
    ++cantidad;
    l->agregarFinal(e);
}

template<class E>
void ColaLista<E>::dequeue() throw(QueueEmpty) {
    if(empty()) {
        throw QueueEmpty("Pop sobre stack vacio");
    }
    l->borrarInicio();
    cantidad--;
}

template<class E>
const E *ColaLista<E>::front() const throw(QueueEmpty) {
    if(empty())
        throw QueueEmpty("Front sobre stack vacio");
    return l->valorInicial();
}

template<class E>
int ColaLista<E>::size() const {
    return cantidad;
}

template<class E>
bool ColaLista<E>::empty() const {
    return cantidad == 0 ;
}
