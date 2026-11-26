#ifndef PROYEC1_CARGARCLIENTES_H
#define PROYEC1_CARGARCLIENTES_H

#include "fstream"
#include "Cliente.h"
#include "ArbolBSTGenerico.cpp"
class CargarClientes {
private:
    ArbolBSTGenerico<Cliente>* arbolClie;

public:
    CargarClientes();
    void recuperarClientes(ifstream& arch1);
    void cargarClientes();
    ArbolBSTGenerico<Cliente> *getArbolClie() const;
};


#endif //PROYEC1_CARGARCLIENTES_H
