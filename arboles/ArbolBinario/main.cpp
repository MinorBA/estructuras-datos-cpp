#include "Nodo.h"

int main() {
    Nodo* root = nullptr;

    root->add(&root,new Nodo(1));
    root->add(&root,new Nodo(2));
    root->add(&root,new Nodo(-1));
    root->add(&root,new Nodo(12));

    root->print(root);

    cout << endl << root->toStringRecur(root);
    return 0;

}
