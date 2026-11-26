
#include "BSTIterator.h"
using namespace std;

template<class T>
class ArbolBSTGenerico {
private:
    Nodo<T>* root;
    int cant;
    Nodo<T>* makeEmpty(Nodo<T>* t);
    Nodo<T>* insert(T x, Nodo<T>*t);
    Nodo<T>* findMin(Nodo<T>* t);
    Nodo<T>* findMax(Nodo<T>* t);
    Nodo<T>* remove(T x, Nodo<T>* t);
    void inOrder(Nodo<T>* t);
    Nodo<T>* find(Nodo<T>* t, T x);

public:
    ArbolBSTGenerico();
    virtual ~ArbolBSTGenerico();
    int getCant() const;
    void setCant(int can);
    Nodo<T> *getRoot() const;
    void setRoot(Nodo<T> *root);
    int size();
    bool empty();
    bool isExternal(Nodo<T>* t);
    bool isRoot(Nodo<T>* t);
    void insert(T x);
    void remove(T x);
    void display();
    void search(T x);
    BSTIterator<T>* obtenerIterador();
};