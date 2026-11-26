#include "Nodo.h"

Nodo::Nodo(int data, Nodo *left, Nodo *right) : data(data), left(left), right(right) {}

Nodo::~Nodo() {

}

int Nodo::getData() const {
    return data;
}

void Nodo::setData(int data) {
    Nodo::data = data;
}

Nodo *Nodo::getLeft() const {
    return left;
}

void Nodo::setLeft(Nodo *left) {
    Nodo::left = left;
}

Nodo *Nodo::getRight() const {
    return right;
}

void Nodo::setRight(Nodo *right) {
    Nodo::right = right;
}

void Nodo::add(Nodo **root, Nodo *n) {
    if(!*root){ //si la raiz no apunta a nada
        *root = n; // la apunto a la raiz que estoy insertando
        return;
    }
    if((*root)->getData() < n->getData()) { //caso contrario a lo anterior, tomo encunta el dato de la raiz
        //  y pregunto si el dato a insertar el mayor o igual a la raiz.
        add(&(*root)->right, n);
    }
    else{
        add(&(*root)->left, n);
    }
}

void Nodo::print(Nodo *nodo) {
    if(!nodo) return; // si esta vacio me devuelbo
    print(nodo->getLeft());
    printf("value = %i\n", nodo->getData()); // imprecion In-Orden
    print(nodo->getRight());
}

string Nodo::toStringRecur(Nodo *nodo) {
    stringstream ss;
    ss <<"";
    if(!nodo){
        ss<< toStringRecur(nodo->getLeft());
        ss<< "valor = " << nodo->getData() <<" ";
        ss<< toStringRecur(nodo->getRight());
    }
    return ss.str();
}

