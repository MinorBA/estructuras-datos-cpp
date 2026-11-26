#include "CargarClientes.h"

CargarClientes::CargarClientes() {
    arbolClie = new ArbolBSTGenerico<Cliente>();
}

void CargarClientes::recuperarClientes(ifstream &arch1) {
    while(arch1.good())
    {
        Cliente client = Cliente::recuperar(arch1);
        if(arch1.good()) {
            arbolClie->insert( client);
        }
    }
}

void CargarClientes::cargarClientes() {
    string rutaArchivo = "../Clientes.txt";
    ifstream entrada;
    entrada.open(rutaArchivo.c_str());
    recuperarClientes(entrada);
    entrada.close();
}

ArbolBSTGenerico<Cliente> *CargarClientes::getArbolClie() const {
    return arbolClie;
}
