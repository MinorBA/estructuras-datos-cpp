#include <iostream>
#include <sstream>
using namespace std;

template<class T>
class Nodo{

private:
    T data;
    Nodo* left;
    Nodo* right;
public:
    Nodo(T data, Nodo *left = nullptr, Nodo *right = nullptr);
    Nodo();
    virtual ~Nodo();
    T getData() const;
    void setData(T data);
    Nodo *getLeft() const;
    void setLeft(Nodo *left);
    Nodo *getRight() const;
    void setRight(Nodo *right);

};

template<class T>
Nodo<T>::Nodo(T data, Nodo *left, Nodo *right):data(data), left(left), right(right) {}


template<class T>
Nodo<T>::Nodo() {
    data = nullptr;
    left = nullptr;
    right = nullptr;
}

template<class T>
Nodo<T>::~Nodo() {}

template<class T>
T Nodo<T>::getData() const {
    return data;
}

template<class T>
void Nodo<T>::setData(T data) {
    Nodo::data = data;
}

template<class T>
Nodo<T> *Nodo<T>::getLeft() const {
    return left;
}

template<class T>
void Nodo<T>::setLeft(Nodo *left) {
    Nodo::left = left;
}

template<class T>
Nodo<T> *Nodo<T>::getRight() const {
    return right;
}

template<class T>
void Nodo<T>::setRight(Nodo *right) {
    Nodo::right = right;
}



