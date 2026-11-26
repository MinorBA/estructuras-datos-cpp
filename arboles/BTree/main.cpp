#include "BTree.h"

int main() {
    BTree t(3);
    t.insert(18);
    t.insert(20);
    t.insert(23);
    t.insert(8);
    t.insert(9);
    t.insert(10);
    t.insert(11);
    t.insert(15);
    t.insert(16);
    t.insert(17);

    cout << "El arbol B es: ";
    t.traverse();

    int k = 10;
    (t.search(k) != nullptr) ? cout << endl
    << k << " ha sido encontrado"
    : cout << endl
    << k << " no ha sido encontrado";

    k = 2;
    (t.search(k) != nullptr) ? cout << endl
                                    << k << " ha sido encontrado"
                             : cout << endl
                                    << k << " no ha sido encontrado";
    return 0;
}
