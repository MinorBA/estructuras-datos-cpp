#include "Cola.cpp"

int main() {
    try{
        Cola<int> *cola1 = new Cola<int>;
        cola1->enqueue(55);
        cout << cola1->size() <<endl;
        cola1->enqueue(65);
        cout << cola1->size() <<endl;
        cola1->enqueue(75);
        cout << cola1->size() <<endl;
        cout << cola1->front() <<endl;
        cola1->dequeue();
        cout << cola1->front() <<endl;
        cola1->dequeue();
        cout << cola1->front() <<endl;
        cola1->dequeue();

        delete cola1;
    }catch(RuntimeException e){
        cout <<"excepcion:  " << e.getMessage() <<endl;
    }
}
