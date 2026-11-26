
#include "Cola.h"

template<class E>
Cola<E>::Cola(int size) {
    arr = new E[size];
    capacity = size;
    cantidad = -1;
}

template<class E>
Cola<E>::~Cola() {
    delete[] arr;
}

template<class E>
void Cola<E>::enqueue(const E &e) throw(QueueFull) {
    if(isFull()){
        throw QueueFull("la cola esta llena!");
    }
    arr[++cantidad] =e;
}

template<class E>
void Cola<E>::dequeue() throw(QueueEmpty) {
    if(empty()){
        throw QueueEmpty("la cola esta vacia");
    } else{
        for(int i=0; i < cantidad; i++){
            arr[i] = arr[i+1];
        }
        --cantidad;
    }
}

template<class E>
const E &Cola<E>::front() const throw(QueueEmpty) {
    if(!empty())
        return arr[0];
    else
        throw QueueEmpty("Front en una cola esta vacia");
}

template<class E>
int Cola<E>::size() const {
    return cantidad +1;
}

template<class E>
bool Cola<E>::empty() const {
    return cantidad == -1;
}

template<class E>
bool Cola<E>::isFull() {
    return cantidad == capacity -1;
}
