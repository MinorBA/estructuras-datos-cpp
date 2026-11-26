//
// Created by OEM on 5/10/2022.
//

#ifndef GRAFOSLISTAADYACENCIA_LIST_H
#define GRAFOSLISTAADYACENCIA_LIST_H

#include "Nodo.h"
#include <iostream>
using namespace std;
class List {
private:
Nodo *head;
public:
    List();
    virtual ~List();
    void add(int value);
    Nodo *firstNode() const;
    void setHead(Nodo *head);
};


#endif //GRAFOSLISTAADYACENCIA_LIST_H
