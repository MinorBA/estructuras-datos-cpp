//
// Created by Usuario on 7/9/2022.
//

#ifndef COLAPRIORITARIA_COMPARACION_H
#define COLAPRIORITARIA_COMPARACION_H

#include "Ponit20.h"

class LeftRRicht{ //comparador de izq a der
public:
    bool operator()(const Ponit20& p, const Ponit20& q) const
    { return  p.getX() < q.getX();}
};

class BottonTop{ //comparador de abajo a arriba
    bool operator()(const Ponit20& p, const Ponit20& q) const
    { return  p.getY() < q.getY();}
};

//funcion que compara e imprime el mas pequeño
template<typename  E, typename  C>// elemento y comparativo
void  printSmaller(const E& p, const E& q, const C& esMenor){
    cout << (esMenor(p, q) ? p:q) <<endl; // imprime el mas peque entre p y q
}
#endif //COLAPRIORITARIA_COMPARACION_H
