#include "Cliente.h"

#define DELIMITA_CAMPO ','    // Secuencia de Escape de espacio
#define DELIMITA_REGISTRO '\n' // Secuencia de Escape de salto de linea

Cliente::Cliente(const string &nombre, const string &cedula, bool ingresaNino, bool embarazada, bool esAdultoMayor,
                 int categoria) : Persona(nombre, cedula), ingresaNino(ingresaNino), embarazada(embarazada),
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

int Cliente::prioridad() {
    int total = 0;

    if (ingresaNino != false) {
        total += 20;
    }
    if (embarazada != false) {
        total += 25;
    }
    if (esAdultoMayor != false) {
        total += 35;
    }
    switch (categoria) {
        case 1:
            total += 20;
            break;
        case 2:
            total += 10;
            break;
        case 3:
            total += 0;
            break;
    }
    return total;
}

Cliente Cliente::recuperar(istream &entrada) {
    string nombreC, cedulaC, ingreNinoC, embarazadaC, esAdulMayorC, categoriaC;
    getline(entrada, nombreC, DELIMITA_CAMPO);
    getline(entrada, cedulaC, DELIMITA_CAMPO);
    getline(entrada, ingreNinoC, DELIMITA_CAMPO);
    getline(entrada, embarazadaC, DELIMITA_CAMPO);
    getline(entrada, esAdulMayorC, DELIMITA_CAMPO);
    getline(entrada, categoriaC, DELIMITA_REGISTRO);
    bool valorIngreNino = convertirBoleano(ingreNinoC);
    bool valorEmbarazada = convertirBoleano(embarazadaC);
    bool valorEsAdulMayor = convertirBoleano(esAdulMayorC);
    int valorCategoria = convertirInt(categoriaC);
    return Cliente(nombreC, cedulaC, valorIngreNino, valorEmbarazada, valorEsAdulMayor,valorCategoria);
}

void Cliente::guardar(ostream &salida) {
    salida << nombre << DELIMITA_CAMPO;
    salida << cedula << DELIMITA_CAMPO;
    salida << ingresaNino << DELIMITA_CAMPO;
    salida << embarazada << DELIMITA_CAMPO;
    salida << esAdultoMayor << DELIMITA_CAMPO;
    salida << categoria << DELIMITA_REGISTRO;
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

ostream &operator<<(ostream &out, const Cliente cli) {
    out << cli.getNombre() << ", " << cli.getCedula() << ", " << cli.isIngresaNino() << ", "
    << cli.isEmbarazada() << ", "  << cli.isEsAdultoMayor() << ", " << cli.getCategoria() << endl;
    return out;
}

bool Cliente::operator>(const Cliente c) {
    return (c.getCedula() > this->getCedula());
}


bool Cliente::operator<(const Cliente c) {
    return (c.getCedula() < this->getCedula());
}

Cliente::Cliente() {}





