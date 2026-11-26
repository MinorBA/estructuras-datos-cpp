//
// Created by OEM on 18/9/2022.
//

#ifndef PROYEC1_PERSONA_H
#define PROYEC1_PERSONA_H

#include<iostream>
#include<sstream>
using namespace std;

class Persona {
protected:
    string nombre;
    string cedula;

public:
    Persona(const string &nombre, const string &cedula);

    Persona();

    virtual ~Persona();
    const string &getNombre() const;
    void setNombre(const string &nombre);
    const string &getCedula() const;
    void setCedula(const string &cedula);
    virtual string toString();
    bool  operator>(const Persona& p);
    bool  operator<(const Persona& p);

};


#endif //PROYEC1_PERSONA_H
