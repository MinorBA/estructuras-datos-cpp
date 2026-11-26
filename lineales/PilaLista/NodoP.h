
#ifndef PILA_NODO_H
#define PILA_NODO_H

template<class tipo>
class NodoP{

private:
    tipo *dato;
    NodoP *siguiente;
public:
    NodoP();
    tipo *getDato() const;
    void setDato(tipo *dato);
    NodoP *getSiguiente() const;
    void setSiguiente(NodoP *siguiente);
};

#endif //PILA_NODO_H

