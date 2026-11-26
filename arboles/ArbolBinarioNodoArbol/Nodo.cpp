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

bool Nodo::isExternal() { // es una hoja
    return (getLeft() == nullptr && getRight() == nullptr);
}

bool Nodo::isInternal() { // es una rama
    return (getLeft() != nullptr || getRight() != nullptr);
}

