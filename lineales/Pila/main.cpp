#include "Pila.cpp"

int main() {
    Pila<int> *l = new Pila<int>;
    l->push(10);
    cout << l->size() << endl;
    cout << l->top() <<endl;
    l->push(20);
    cout << l->size() <<endl;
    cout << l->top() <<endl;
    l->push(30);
    cout << l->size() <<endl;
    cout << l->top() <<endl;
    l->push(40);
    cout << l->size() <<endl;
    cout << l->top() <<endl;
    l->pop();
    cout << l->size() <<endl;
    cout << l->top() <<endl;
}
