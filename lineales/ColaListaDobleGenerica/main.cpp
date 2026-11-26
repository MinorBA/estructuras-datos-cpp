#include <iostream>
#include "ColaLista.cpp"
int main() {
    try{
        ColaLista<int> *cola1 = new ColaLista<int>;
        cola1->enqueue(new int(55));
        cout << cola1->size() <<endl;
        cola1->enqueue(new int(65));
        cout << cola1->size() <<endl;
        cola1->enqueue(new int(75));
        cout << cola1->size() <<endl;
        cout << *cola1->front() <<endl;
        cola1->dequeue();
        cout << *cola1->front() <<endl;
        cola1->dequeue();
        cout << *cola1->front() <<endl;
        cola1->dequeue();

        delete cola1;
    }catch(RuntimeException e){
        cout <<"excepcion:  " << e.getMessage() <<endl;
    }
}
