//
// Created by OEM on 5/10/2022.
//

#ifndef GRAFOSLISTAADYACENCIA_NODO_H
#define GRAFOSLISTAADYACENCIA_NODO_H


class Nodo {
int data;
Nodo *next;
public:
    Nodo();
    virtual ~Nodo();
    int getData() const;
    void setData(int data);
    Nodo *getNext() const;
    void setNext(Nodo *next);
};


#endif //GRAFOSLISTAADYACENCIA_NODO_H
