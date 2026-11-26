#include "Nodo.h"

Nodo::Nodo(int data,Nodo *parent, Nodo *left, Nodo *right) : data(data), parent(parent), left(left), right(right){

}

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

Nodo *Nodo::getParent() const {
    return parent;
}

void Nodo::setParent(Nodo *parent) {
    Nodo::parent = parent;
}

