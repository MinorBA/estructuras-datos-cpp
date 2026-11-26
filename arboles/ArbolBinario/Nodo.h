#include <iostream>
#include <sstream>
using namespace std;

class Nodo{

private:
    int data;
    Nodo* left;
    Nodo* right;
public:
    Nodo(int data =0, Nodo *left = nullptr, Nodo *right= nullptr);
    virtual ~Nodo();
    int getData() const;
    void setData(int data);
    Nodo *getLeft() const;
    void setLeft(Nodo *left);
    Nodo *getRight() const;
    void setRight(Nodo *right);
    void add(Nodo** root, Nodo* n);
    void print(Nodo* n);
    string toStringRecur(Nodo* n);
};