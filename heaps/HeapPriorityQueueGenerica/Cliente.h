
#ifndef PROYEC1_CLIENTE_H
#define PROYEC1_CLIENTE_H
#include <sstream>
using namespace std;
class Cliente{
private:
    string nombre;
    string cedula;
    bool ingresaNino;
    bool embarazada;
    bool esAdultoMayor;
    int categoria;
public:
    Cliente(const string &nombre, const string &cedula, bool ingresaNino, bool embarazada, bool esAdultoMayor,
            int categoria);
    ~Cliente();
    const string &getNombre() const;
    void setNombre(const string &nombre);
    const string &getCedula() const;
    void setCedula(const string &cedula);
    bool isIngresaNino() const;
    void setIngresaNino(bool ingresaNino);
    bool isEmbarazada() const;
    void setEmbarazada(bool embarazada);
    bool isEsAdultoMayor() const;
    void setEsAdultoMayor(bool esAdultoMayor);
    int getCategoria() const;
    void setCategoria(int categoria);
    string toString();
    bool operator > (const Cliente& c);
    bool operator < (const Cliente& c);
    friend ostream& operator<<(ostream& out, const Cliente& cli);

};


#endif //PROYEC1_CLIENTE_H
