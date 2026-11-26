
#include<fstream>
#include "Iterador.h"
using namespace std;
template<class tipo>
class Nodo{

private:
    tipo *dato;
    Nodo *siguiente;
public:
    Nodo();
    tipo *getDato() const;
    void setDato(tipo *dato);
    Nodo *getSiguiente() const;
    void setSiguiente(Nodo *siguiente);

    friend ostream &operator<<(ostream &os, Nodo<tipo>* &nodo);
};


