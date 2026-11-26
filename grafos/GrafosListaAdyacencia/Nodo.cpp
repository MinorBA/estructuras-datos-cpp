//
// Created by OEM on 5/10/2022.
//

#include "Nodo.h"

Nodo::Nodo() {
    data = -1;
    next = nullptr;
}

Nodo::~Nodo() {

}

int Nodo::getData() const {
    return data;
}

void Nodo::setData(int data) {
    Nodo::data = data;
}

Nodo *Nodo::getNext() const {
    return next;
}

void Nodo::setNext(Nodo *next) {
    Nodo::next = next;
}
