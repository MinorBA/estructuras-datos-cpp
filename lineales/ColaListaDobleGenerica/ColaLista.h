//
// Created by Usuario on 28/8/2022.
//

#ifndef COLALISTADOBLEGENERICA_COLALISTA_H
#define COLALISTADOBLEGENERICA_COLALISTA_H
#include "Lista.cpp"
#include "RuntimeException.h"

template<class E>
class ColaLista {
private:
    Lista<E> *l;
    int  cantidad;
public:
    ColaLista();
    ~ColaLista();
    void enqueue(const E *e);
    void dequeue() throw(QueueEmpty);
    const E* front() const throw(QueueEmpty);
    int size() const;
    bool empty() const;
};



#endif //COLALISTADOBLEGENERICA_COLALISTA_H
