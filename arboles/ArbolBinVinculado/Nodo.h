#include <iostream>
#include <sstream>
using namespace std;

class Nodo{

private:
    int data;
    Nodo* parent;
    Nodo* left;
    Nodo* right;
public:
    Nodo(int data =0, Nodo *parent = nullptr, Nodo *left = nullptr, Nodo *right= nullptr);
    virtual ~Nodo();
    int getData() const;
    void setData(int data);
    Nodo *getParent() const;
    void setParent(Nodo *parent);
    Nodo *getLeft() const;
    void setLeft(Nodo *left);
    Nodo *getRight() const;
    void setRight(Nodo *right);

};