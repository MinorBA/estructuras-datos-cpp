//
// Created by Usuario on 27/8/2022.
//

#ifndef COLALISTADOBLEGENERICA_NODO_H
#define COLALISTADOBLEGENERICA_NODO_H

template<class tipo>
class Nodo{

private:
    tipo *dato;
    Nodo *siguiente;
    Nodo *anterior; //puntero al final en la cola
public:
    Nodo();
    virtual ~Nodo();
    tipo *getDato() const;
    void setDato(tipo *dato);
    Nodo *getSiguiente() const;
    void setSiguiente(Nodo *siguiente);
    Nodo *getAnterior() const;
    void setAnterior(Nodo *anterior);
};
#endif //COLALISTADOBLEGENERICA_NODO_H

