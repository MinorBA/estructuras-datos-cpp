#include "ArboBin.h"
int main() {
    cout << "Se chequea si el arbol esta vacio y se sale apenas se inserta un elemento" << endl;
    ArboBin A;
    for(int a=0;;a++)
    {
        if(A.vacio())
        {
            A.indertsrNora(5);
        }
    }

    return 0;

}
