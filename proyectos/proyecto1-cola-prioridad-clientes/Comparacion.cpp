//
// Created by OEM on 18/9/2022.
//

#include "Comparacion.h"

bool Comparacion::mayorPrioridad(Cliente *c1, Cliente*c2) {
    return c1->prioridad() > c2->prioridad();
}

bool Comparacion::menorPrioridad(Cliente *c1, Cliente*c2) {
    return c1->prioridad() < c2->prioridad();
}

bool Comparacion::igualOMayorPrioridad(Cliente *c1, Cliente*c2) {
    return c1->prioridad() >= c2->prioridad();
}

bool Comparacion::igualOMenorPrioridad(Cliente *c1, Cliente*c2) {
    return c1->prioridad() <= c2->prioridad();
}
