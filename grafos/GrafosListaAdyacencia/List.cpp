//
// Created by OEM on 5/10/2022.
//

#include "List.h"

List::List() {
    head = new Nodo;
}

List::~List() {
    Nodo *temp;
    Nodo *anterior;
    if(head->getNext() == nullptr){
        delete head;
    }else{
        while(head->getNext() != nullptr) {
            temp = head;
            while (temp->getNext() != nullptr) {
                anterior = temp;
                temp = temp->getNext();
            }
            anterior->setNext(nullptr);
            delete temp;
        }
    }
}

void List::add(int value) {
    Nodo* newNodo = new Nodo;
    newNodo->setData(value);
    newNodo->setNext(head->getNext());
    head->setNext(newNodo);
}

Nodo *List::firstNode() const {
    return head->getNext();
}

void List::setHead(Nodo *head) {
    List::head = head;
}
