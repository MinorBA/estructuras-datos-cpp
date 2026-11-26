//
// Created by Usuario on 27/8/2022.
//

#ifndef PILALISTA_PILALISTA_H
#define PILALISTA_PILALISTA_H

#include "RuntimeException.h"
#include "Lista.cpp"

template<class tipo>
class PilaLista {
private:
    Lista<tipo> *s;
    int n;
public:
    PilaLista();
    ~PilaLista();
    int size();
    bool empty();
    tipo *top() throw(StackEmpty);
    void push(tipo *e) throw(StackFull);
    void pop() throw(StackEmpty);

};




#endif //PILALISTA_PILALISTA_H
