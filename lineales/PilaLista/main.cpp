#include "PilaLista.cpp"

int main() {
    PilaLista<int> *l = new PilaLista<int>;
    l->push(new int(10));
    cout << l->size() << endl;
    cout << *l->top() <<endl;
    l->push(new int(20));
    cout << l->size() <<endl;
    cout << *l->top() <<endl;
    l->push(new int(30));
    cout << l->size() <<endl;
    cout << *l->top() <<endl;
    l->push(new int(40));
    cout << l->size() <<endl;
    cout << *l->top() <<endl;
    l->pop();
    cout << l->size() <<endl;
    cout << *l->top() <<endl;
    return 0;
}
