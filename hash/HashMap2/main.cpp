#include "HashMap.h"

int main() {
    HashMap<int,int> *h = new HashMap<int,int>;
    h->insertNode(1,1);
    h->insertNode(2,2);
    h->insertNode(12,3);
    h->insertNode(23,40);
    cout<<h->display();
    cout << "Tam hash: " << h->sizeOfMap() <<endl;
    cout << "Borrado de la llave dos que contiene el valor: " << h->deleteNode(2) <<endl;
    cout << "Tam hash: " << h->sizeOfMap() <<endl;
    if(h->isEmpy()){
        cout << "hash vacio"<<endl;
    }else{
        cout << "Hash con datos"<<endl;
    }
    if(h->getKey(2) == NULL)
        cout << "la llave no existe" << endl;
    else
        cout <<"llave encontrada" <<endl;

    return 0;
}
