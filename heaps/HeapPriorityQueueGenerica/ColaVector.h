#include "Iterador.h"
#include "RuntimeException.h"
#include <sstream>
using namespace std;

template<class T>
class ColaVector {
private:
    T** vec;
	int cant;
	int tamano;

public:
	ColaVector(int size);
	virtual ~ColaVector();
    void enqueue(T* t) throw(QueueFull);
    void dequeue() throw(QueueFull);
    T& front() throw(QueueEmpty);
    int size();
    bool empty();
    bool isFull();
    int getCant() const;
    void setCant(int cant);
    T* obtenerPosicion(int pos);
	IteradorA<T>* obtenerIterador();
	string toString() const;
};

template<class T>
ColaVector<T>::ColaVector(int size) {
    vec = new T * [size];
    tamano = size;
    cant = -1;
    for (int i = 0; i < tamano; i++)
        vec[i] = nullptr;}

template<class T>
ColaVector<T>::~ColaVector() {
    delete [] vec;
}

template<class T>
void ColaVector<T>::enqueue(T *t) throw(QueueFull) {
    if(isFull()){
        throw QueueFull("la cola esta llena!");
    }
    vec[++cant] = t;
}

template<class T>
void ColaVector<T>::dequeue() throw(QueueFull) {
    if(empty()){
        throw QueueEmpty("la cola esta vacia");
    } else{
        for(int i=0; i < cant; i++){
            vec[i] = vec[i+1];
        }
        --cant;
    }
}

template<class T>
T &ColaVector<T>::front() throw(QueueEmpty) {
    if(!empty())
        return vec[0];
    else
        throw QueueEmpty("Front en una cola esta vacia");
}

template<class T>
int ColaVector<T>::size() {
    return cant;
}

template<class T>
bool ColaVector<T>::empty() {
    return (getCant() == 0);
}

template<class T>
bool ColaVector<T>::isFull() {
    return cant == tamano;
}

template<class T>
T *ColaVector<T>::obtenerPosicion(int pos) {
        return vec[pos];
}


template<class T>
int ColaVector<T>::getCant() const {
    return cant;
}

template<class T>
void ColaVector<T>::setCant(int cant) {
    ColaVector::cant = cant;
}

template<class T>
IteradorA<T> *ColaVector<T>::obtenerIterador() {
    return new IteradorA<T>(vec, cant);}

template<class T>
string ColaVector<T>::toString() const {
    stringstream s;
    for (int i = 0; i < cant; i++)
        s << vec[i]->toString();
    return s.str();
}



