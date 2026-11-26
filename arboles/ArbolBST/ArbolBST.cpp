//
// Created by Usuario on 4/9/2022.
//

#include "ArbolBST.h"

Nodo *ArbolBST::makeEmppty(Nodo *t) { //borrar t
   if(t == nullptr) return nullptr;
    { // si no es vacio vaciar sus nodos izq y derch para eliminar t
        makeEmppty( t->getLeft());
        makeEmppty(t->getRight());
        delete t;
    }
    return nullptr;
}

Nodo *ArbolBST::insert(int x, Nodo *t) {// x valor a insertar a partir de un nodo t
    if(t == nullptr)
    {
        t = new Nodo(x);
    } // dependiendo del valor de x este se inserta a la derch o izq
    else if(x < t->getData())
        t->setLeft(insert(x, t->getLeft()));
    else if(x > t->getData())
        t->setRight(insert(x, t->getRight()));
    return t;
}

Nodo *ArbolBST::findMin(Nodo *t) {
    // nos vamos hacia el valor mas izq que es el que siempre
    // contiene el valor mas pequeño
    if (t == nullptr) {
        return nullptr;
    }
    else if (t->getLeft() == nullptr)
        return t;
    else
        return findMin(t->getLeft());
}

Nodo *ArbolBST::findMax(Nodo *t) {
    // nos vamos hacia el valor mas derecho que es el que siempre
    // contiene el valor mas grande
    if (t == nullptr) {
        return nullptr;
    }
    else if (t->getRight() == nullptr)
        return t;
    else
        return findMax(t->getRight());
}

Nodo *ArbolBST::remove(int x, Nodo *t) { //ver presentacion pag 20
    // t == W
    Nodo* temp;
    if(t== nullptr)
        return nullptr;
    else if(x < t->getData()) //busqueda a la izq
        t->setLeft(remove(x, t->getLeft()));
    else if(x > t->getData()) //busqueda a la derch
        t->setRight(remove(x, t->getRight()));
    else if(t->getLeft() && t->getRight()) //si tiene nodos a los dos lados
    {
        temp = findMin(t->getRight());// se busca el nodo Y
        t->setData(temp->getData()); //se le asigna el dato del nodo Y al nodo W
        t->setRight(remove(t->getData(),t->getRight()));// se remueve el nodo Y y se remplaza con el hermano de x
    }
    else //caso en que uno de los hijos sea null
    {
        temp = t;
        if(t->getLeft()== nullptr) //si es null a la derecha
            t=t->getRight(); //se asigna el dato del hijo derch al nodo W
        else if(t->getRight()== nullptr)
            t=t->getLeft();
        delete temp; //se remueve el dato inicial de W
    }
    return t;
}

void ArbolBST::inOrder(Nodo *t) { //recorido con impresion inOrden
    if(t == nullptr)
        return;
    inOrder(t->getLeft());
    cout << t->getData() <<" ";
    inOrder(t->getRight());
}

Nodo *ArbolBST::find(Nodo *t, int x) { //encontrar valor x a partir de un nodo t
    if(t== nullptr)
        return nullptr;
    else if(x < t->getData())
        return find((t->getLeft()),x);
    else if(x > t->getData())
        return find((t->getRight()),x);
    else
        return t;
}

ArbolBST::ArbolBST() {
    root = nullptr;
}

ArbolBST::~ArbolBST() {
    root = makeEmppty(root);
}

void ArbolBST::insert(int x) {
    root = insert(x, root);
}

void ArbolBST::remove(int x) {
    root = remove(x,root);
}

void ArbolBST::display() {
    inOrder(root);
    cout<<endl;
}

void ArbolBST::search(int x) {
    root = find(root, x);
}

