//
// Created by Usuario on 25/9/2022.
//

#ifndef PROYEC_MENUPRINCIPAL_H
#define PROYEC_MENUPRINCIPAL_H
#include "CargarClientes.h"
#include "HeapPriorityQueue.h"
#include <exception>

class MenuPrincipal {
private:
    HeapPriorityQueue<Cliente*>* heap;
    CargarClientes* cargados;

public:
    MenuPrincipal();
    virtual ~MenuPrincipal();
    void mostrarOpcionesMenuPrincipal();
    int imprimirOpcionesMenuPrincipal();
    void EncolarTodosClientes();
    void EncolarUnCliente();
    void AtenderSiguient5Clientes();
    void MostrarSiguientCliente();
    void SimulaciónAtencionClientes();
    void AgregarClienteNuevo();
    void Salir();
};


#endif //PROYEC_MENUPRINCIPAL_H
