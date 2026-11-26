template<class T>
class IteradorA
{
private:
    T** vec; // vector de objetos dinamicos de perasonas
	int i;
	int k;
public:
	IteradorA(T** v1, int can);
	virtual ~IteradorA();
	bool masElementos(); // se da cuenta si hay elementos.
    T* proximoElemento();

};

template<class T>
IteradorA<T>::IteradorA(T **v1, int can) {
    k = can;
    i = 0;
    vec = v1; // vec es un puntero que apunta al vector del contenedor
}

template<class T>
IteradorA<T>::~IteradorA() {
    delete vec;
}

template<class T>
bool IteradorA<T>::masElementos() {
    return  (i < k);
}

template<class T>
T *IteradorA<T>::proximoElemento() {
    T* r = nullptr;
    if (masElementos()) {
        r = vec[i++];
    }
    return r;
}


