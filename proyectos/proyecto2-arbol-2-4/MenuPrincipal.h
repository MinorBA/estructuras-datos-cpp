#ifndef PROYEC2_MENUPRINCIPAL_H
#define PROYEC2_MENUPRINCIPAL_H

#include <chrono>
#include "TwoFour.h"

class MenuPrincipal {
private:
    TwoFour* theTree;
public:
    MenuPrincipal();
    virtual ~MenuPrincipal();
    void mostrarOpcionesMenuPrincipal();
    int imprimirOpcionesMenuPrincipal();
    void insertarEnterosAleatorios();
    void realizar2nOperacionesProbabilidad();
    void printInOrder();
    void verArbolNivelxNivel();
    void insertarElemento();
    void eliminarElemento();
    void encontraElemento();
    void salir();
};


#endif //PROYEC2_MENUPRINCIPAL_H
