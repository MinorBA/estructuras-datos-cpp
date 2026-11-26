//
// Created by Usuario on 26/9/2022.
//

#ifndef PROYEC_BSTITERATOR_H
#define PROYEC_BSTITERATOR_H
#include "Nodo.h"
#include "Pila.cpp"
template<class T >
class BSTIterator {
public:
    Pila<Nodo<T>*> st;
    void fillStack(Nodo<T>* node) {
        while (node) {
            st.push(node);
            node = node->getLeft();
        }
    }
    BSTIterator(Nodo<T>* root) {
        fillStack(root);
    }

    T next() {
        Nodo<T>* curr = st.top();
        st.pop();
        if (curr->getRight() && curr->getRight()!= nullptr) {
            fillStack(curr->getRight());
        }
        return curr->getData();
    }

    bool hasNext() {
        return !st.empty();
    }
};


#endif //PROYEC_BSTITERATOR_H
