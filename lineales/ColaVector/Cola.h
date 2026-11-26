//
// Created by Usuario on 28/8/2022.
//

#ifndef COLAVECTOR_COLA_H
#define COLAVECTOR_COLA_H

#include "ColaInterfaz.h"
#define SIZE 10
template<class E>
class Cola : ColaInterfaz<E>{
private:
    int *arr;
    int cantidad;
    int capacity;
public:
    Cola(int size = SIZE);
    ~Cola();
    void enqueue(const E &e) throw(QueueFull);
    void dequeue() throw(QueueEmpty);
    const E& front() const throw(QueueEmpty);
    int size() const;
    bool empty() const;
    bool isFull();
};




#endif //COLAVECTOR_COLA_H
