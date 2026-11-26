#include "Persona.h"

Persona::Persona(const string &nombre, const string &cedula) : nombre(nombre), cedula(cedula) {}

Persona::~Persona() {
}

string Persona::toString() {
    stringstream r;
    r << "Nombre: " << getNombre() << endl;
    r << "Cedula: " << getCedula() << endl;
    return r.str();
}

const string &Persona::getNombre() const {
    return nombre;
}

void Persona::setNombre(const string &nombre) {
    Persona::nombre = nombre;
}

const string &Persona::getCedula() const {
    return cedula;
}

void Persona::setCedula(const string &cedula) {
    Persona::cedula = cedula;
}

bool Persona::operator>(const Persona &p) {
    return (p.getCedula() > this->getCedula() || this->getCedula() > p.getCedula());
}


bool Persona::operator<(const Persona &p) {
    return (p.getCedula() > this->getCedula() || this->getCedula() > p.getCedula());
}

Persona::Persona() {}
