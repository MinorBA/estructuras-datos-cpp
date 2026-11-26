#include "Comparacion.h"

int main() {
    cout << endl <<"Datos prioriy queue"<<endl;
    priority_queue<Ponit20, vector<Ponit20>, LeftRRicht> p2; //tipo de dato,vector,estado de ordenamiento
    p2.push(Ponit20(8.5,4.6));
    p2.push(Ponit20(1.3,5.7));
    p2.push(Ponit20(2.6,0.6));
    cout << p2.top() <<endl; p2.pop();
    cout << p2.top() <<endl; p2.pop();
    cout << p2.top() <<endl; p2.pop();
    //la salida muestra las "x" ordenadas, si el estado de ordenamiento fuera bottonTop mostraria ordenadas las "y"
    return 0;
}
