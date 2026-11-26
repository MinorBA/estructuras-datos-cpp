
#ifndef PROYEC1_CLIENTE_H
#define PROYEC1_CLIENTE_H

#include "Persona.h"
#include "Utiles.h"
#include <ostream>
class Cliente: public Persona {
private:
    bool ingresaNino;
    bool embarazada;
    bool esAdultoMayor;
    int categoria;
public:
    Cliente(const string &nombre, const string &cedula, bool ingresaNino, bool embarazada, bool esAdultoMayor,
            int categoria);

    Cliente();

    ~Cliente() override;
    bool isIngresaNino() const;
    void setIngresaNino(bool ingresaNino);
    bool isEmbarazada() const;
    void setEmbarazada(bool embarazada);
    bool isEsAdultoMayor() const;
    void setEsAdultoMayor(bool esAdultoMayor);
    int getCategoria() const;
    void setCategoria(int categoria);
    int prioridad();
    static Cliente recuperar(istream& entrada);
    void guardar(ostream& salida);
    string toString() override;
    bool operator > (const Cliente c);
    bool operator < (const Cliente c);
    friend ostream& operator<<(ostream& out, const Cliente cli);

};


#endif //PROYEC1_CLIENTE_H
