#ifndef ARBOLBST_ARBOLBST_H
#define ARBOLBST_ARBOLBST_H

#include "Nodo.h"
using namespace std;
class ArbolBST {
private:
    Nodo* root;

    Nodo* makeEmppty(Nodo* t);
    Nodo* insert(int x,Nodo*t);
    Nodo* findMin(Nodo* t);
    Nodo* findMax(Nodo* t);
    Nodo* remove(int x, Nodo* t);
    void inOrder(Nodo* t);
    Nodo* find(Nodo* t, int x);

public:
    ArbolBST();
    virtual ~ArbolBST();
    void insert(int x);
    void remove(int x);
    void display();
    void search(int x);

};


#endif //ARBOLBST_ARBOLBST_H
