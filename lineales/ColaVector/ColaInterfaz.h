#include<iostream>
#include<sstream>
#include "RuntimeException.h"

using namespace std;

#ifndef COLAVECTOR_COLAINTERFAZ_H
#define COLAVECTOR_COLAINTERFAZ_H
template<class E>
class ColaInterfaz{
    virtual int size() const = 0;
    virtual bool empty() const = 0;
    virtual const E& front() const throw(QueueEmpty) =0 ;
    virtual void enqueue(const E& e) throw(QueueFull) =0;
    virtual void dequeue() throw(QueueEmpty) =0;
};
#endif //COLAVECTOR_COLAINTERFAZ_H




