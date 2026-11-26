//
// Created by OEM on 18/9/2022.
//

#ifndef PROYEC1_COMPARACION_H
#define PROYEC1_COMPARACION_H
#include "Cliente.h"

class Comparacion {
public:
    static bool mayorPrioridad(Cliente*, Cliente*);
    static bool menorPrioridad(Cliente*, Cliente*);
    static bool igualOMayorPrioridad(Cliente*, Cliente*);
    static bool igualOMenorPrioridad(Cliente*, Cliente*);
};


#endif //PROYEC1_COMPARACION_H
