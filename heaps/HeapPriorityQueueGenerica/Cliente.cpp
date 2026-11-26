#include "Cliente.h"

#define DELIMITA_CAMPO '\t'    // Secuencia de Escape de espacio
#define DELIMITA_REGISTRO '\n' // Secuencia de Escape de salto de linea

Cliente::Cliente(const string &nombre, const string &cedula, bool ingresaNino, bool embarazada, bool esAdultoMayor,
                 int categoria) : nombre(nombre), cedula(cedula), ingresaNino(ingresaNino), embarazada(embarazada),
                                  esAdultoMayor(esAdultoMayor), categoria(categoria) {}

Cliente::~Cliente() {}

bool Cliente::isIngresaNino() const {
    return ingresaNino;
}

void Cliente::setIngresaNino(bool ingresaNino) {
    Cliente::ingresaNino = ingresaNino;
}

bool Cliente::isEmbarazada() const {
    return embarazada;
}

void Cliente::setEmbarazada(bool embarazada) {
    embarazada = embarazada;
}

bool Cliente::isEsAdultoMayor() const {
    return esAdultoMayor;
}

void Cliente::setEsAdultoMayor(bool esAdultoMayor) {
    esAdultoMayor = esAdultoMayor;
}

int Cliente::getCategoria() const {
    return categoria;
}

void Cliente::setCategoria(int categoria) {
    Cliente::categoria = categoria;
}

string Cliente::toString() {
    stringstream s;
    s << "Nombre: " << getNombre() << endl;
    s << "Cedula: " << getCedula() << endl;
    s << "Ingresa con nino: " << isIngresaNino()<< endl;
    s << "Esta embarazada: " << isEmbarazada() << endl;
    s << "Es Adulto Mayor: " << isEsAdultoMayor() << endl;
    s << "Categoria: " << getCategoria() << endl;
    return s.str();
}

ostream &operator<<(ostream &out, const Cliente &cli) {
    out << cli.getNombre() << ", " << cli.getCedula() << ", " << cli.isIngresaNino() << ", "
    << cli.isEmbarazada() << ", "  << cli.isEsAdultoMayor() << ", " << cli.getCategoria() << endl;
    return out;
}

bool Cliente::operator>(const Cliente &c) {
    return (c.getCedula() > this->getCedula());
}


bool Cliente::operator<(const Cliente &c) {
    return (c.getCedula() < this->getCedula());
}

const string &Cliente::getNombre() const {
    return nombre;
}

void Cliente::setNombre(const string &nombre) {
    Cliente::nombre = nombre;
}

const string &Cliente::getCedula() const {
    return cedula;
}

void Cliente::setCedula(const string &cedula) {
    Cliente::cedula = cedula;
}

