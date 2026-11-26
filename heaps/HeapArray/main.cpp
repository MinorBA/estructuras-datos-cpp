#include "Heap.h"

int main() {

    Heap h(11);
    h.insertKey(3);
    h.insertKey(2);
    h.deleteKey(1); //elimina en la pos 1
    h.insertKey(15);
    h.insertKey(5);
    h.insertKey(4);
    h.insertKey(45);
    cout << h.extractMin() << " "; //elimina el minimo y lo muestra
    cout << h.getMin() << " "; //muestra el minimo
    h.decreasKey(2,1);
    cout << h.getMin() << " ";
    cout <<h.parent(45) << " ";

    return  0;

}
