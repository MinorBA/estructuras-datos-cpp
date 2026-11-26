//
// Created by Usuario on 14/9/2022.
//

#ifndef LISTAGENERICA_ITERADOR_H
#define LISTAGENERICA_ITERADOR_H

template<class tipo>
        class Lista;
template<class tipo>
class Nodo;

template<class tipo>
class Iterador {
private:
    Lista<tipo> *lst;
    Nodo<tipo> *index;
public:
    Iterador(Lista<tipo> *lst);
    virtual ~Iterador();
    void bigin();
    void nex();
    bool end();

};

template<class tipo>
Iterador<tipo>::Iterador(Lista<tipo> *lst):lst(lst), index(nullptr){}

template<class tipo>
Iterador<tipo>::~Iterador() {

}

template<class tipo>
void Iterador<tipo>::bigin() {
    index = lst->incio();
}

template<class tipo>
void Iterador<tipo>::nex() {
index = index->getSiguiente();
}

template<class tipo>
bool Iterador<tipo>::end() {
    return index == nullptr;
}
#endif //LISTAGENERICA_ITERADOR_H
