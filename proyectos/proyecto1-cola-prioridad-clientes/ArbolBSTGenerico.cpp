#include "ArbolBSTGenerico.h"

template<class T>
Nodo<T>* ArbolBSTGenerico<T>::makeEmpty(Nodo<T>* t){
    if(t == nullptr) return nullptr;
    { // si no es vacio vaciar sus nodos izq y derch para eliminar t
        makeEmpty(t->getLeft());
        makeEmpty(t->getRight());
        delete t;
    }
    return nullptr;
}

template<class T>
Nodo<T> *ArbolBSTGenerico<T>::insert(T x, Nodo<T> *t) {
    if(t == nullptr)
    {
        t = new Nodo<T>(x, nullptr, nullptr);
    } // dependiendo del valor de x este se inserta a la derch o izq
    else if(x < t->getData())
        t->setLeft(insert(x, t->getLeft()));
    else if(x > t->getData())
        t->setRight(insert(x, t->getRight()));
    setCant(getCant() + 1);
    return t;
}

template<class T>
Nodo<T> *ArbolBSTGenerico<T>::findMin(Nodo<T> *t) {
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

template<class T>
Nodo<T> *ArbolBSTGenerico<T>::findMax(Nodo<T> *t) {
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

template<class T>
Nodo<T> *ArbolBSTGenerico<T>::remove(T x, Nodo<T> *t) {
// t == W
    Nodo<T>* temp;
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
    setCant(getCant() - 1);
    return t;
}

template<class T>
void ArbolBSTGenerico<T>::inOrder(Nodo<T> *t) {
    if(t == nullptr)
        return;
    inOrder(t->getLeft());
    cout <<  t->getData() <<" ";
    inOrder(t->getRight());

}

template<class T>
Nodo<T> *ArbolBSTGenerico<T>::find(Nodo<T> *t, T x) {
    if(t== nullptr)
        return nullptr;
    else if(x < t->getData())
        return find((t->getLeft()),x);
    else if(x > t->getData())
        return find((t->getRight()),x);
    else
        return t;
}

template<class T>
ArbolBSTGenerico<T>::ArbolBSTGenerico() {
    root = nullptr;
    cant = 0;
}

template<class T>
ArbolBSTGenerico<T>::~ArbolBSTGenerico() {
    root = makeEmpty(root);
}

template<class T>
void ArbolBSTGenerico<T>::insert(T x) {
    root = insert(x, root);
}

template<class T>
void ArbolBSTGenerico<T>::remove(T x) {
    root = remove(x, root);
}

template<class T>
void ArbolBSTGenerico<T>::display() {
    inOrder(root);
    cout << endl;
}

template<class T>
void ArbolBSTGenerico<T>::search(T x) {
    root = find(root,x);
}

template<class T>
int ArbolBSTGenerico<T>::getCant() const {
    return cant;
}

template<class T>
void ArbolBSTGenerico<T>::setCant(int can) {
    ArbolBSTGenerico::cant = can;
}

template<class T>
Nodo<T> *ArbolBSTGenerico<T>::getRoot() const {
    return root;
}

template<class T>
void ArbolBSTGenerico<T>::setRoot(Nodo<T> *root) {
    ArbolBSTGenerico::root = root;
}

template<class T>
int ArbolBSTGenerico<T>::size() {
    return cant;
}

template<class T>
bool ArbolBSTGenerico<T>::isExternal(Nodo<T> *t) {
    if (t->getLeft() == nullptr && t->getRight() == nullptr) {
        return true;
    }
    else
        return false;
}

template<class T>
bool ArbolBSTGenerico<T>::isRoot(Nodo<T> *t) {
    if (root == t) {
        return true;
    } else {
        return false;
    }
}

template<class T>
bool ArbolBSTGenerico<T>::empty() {
    return  getCant() == 0;
}

template<class T>
BSTIterator<T> *ArbolBSTGenerico<T>::obtenerIterador() {
    return new BSTIterator<T>(this->getRoot());
}


