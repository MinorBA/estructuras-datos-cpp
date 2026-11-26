//
// Created by Usuario on 27/8/2022.
//

#include "PilaLista.h"

template<class tipo>
PilaLista<tipo>::PilaLista():s(new Lista<tipo>), n(0) {

}

template<class tipo>
PilaLista<tipo>::~PilaLista() {
 delete s;
}

template<class tipo>
int PilaLista<tipo>::size() {
    return n;
}

template<class tipo>
bool PilaLista<tipo>::empty() {
    return n == 0;
}

template<class tipo>
tipo *PilaLista<tipo>::top() throw(StackEmpty) {
    if(empty())
        throw StackEmpty("Top sobre stack vacio");
    return s->inicio();
}

template<class tipo>
void PilaLista<tipo>::push(tipo *e) throw(StackFull) {
    ++n;
    s->agregarInicio(e);
}

template<class tipo>
void PilaLista<tipo>::pop() throw(StackEmpty) {
    if(empty()) {
        throw StackEmpty("Pop sobre stack vacio");
    }
    s->borrarInicio();
    n--;
}
