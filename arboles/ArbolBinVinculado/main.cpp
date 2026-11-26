#include"Arbol.h"

int main() {
    Arbol*ardbin=new Arbol;

    ardbin->insertar(10);
    cout << ardbin->size()<<"\t";
    ardbin->insertar(20);
    cout << ardbin->size()<<"\t";
    ardbin->insertar(30);
    cout << ardbin->size()<<"\t";
    ardbin->insertar(40);
    cout << ardbin->size()<<"\t";
    ardbin->insertar(50);
    cout << ardbin->size()<<"\t";

    Nodo *temp = ardbin->buscar(50);
    if (temp != nullptr){
        cout<<"encontrado"<<endl;
    }else{
        cout <<"NO encontrado"<<endl;
    }

    delete  ardbin;
    return 0;
}
