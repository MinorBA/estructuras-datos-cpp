#include <iostream>
using namespace std;

// ejemplo 1
int factorial(int n){
    int aux=1;
    for(int i=1; i <= n; i++){
        aux*=i;
    }
    return aux;
}

int factorialRec(int n) {
    if(n==0) { return 1; }
    else{ return n * factorialRec(n-1);}
}

//Recurrsividad indirecta o mutua
bool impar(int);
bool  par(int n){

    if(n==0){return true;}
    else{return impar(n-1);}
}
bool impar(int n){
    if(n==0){return false;}
    else{return par(n-1);}
}

class Fibonacci{

public:

    int fibonacciIterativo(int n){
        if(n<=1){
            return n;
        }
        int fib = 1;
        int preFib=1;
        for(int i =2; i<n;i++){
            int temp = fib;
            fib+= preFib;
            preFib = temp;
        }
        return fib;
    }

    int fibonacciRecursivo(int n) {
        if (n == 1) { return 1; }
        if (n == 0) {
            return 0;
        }
        return fibonacciRecursivo(n - 1) + fibonacciRecursivo(n - 2);
    }
};
int main() {
    Fibonacci* fib = new Fibonacci();

    cout << "vercion iterativa: " <<endl;
    for(int i=0; i <=5; i++) {
        cout << fib->fibonacciIterativo(i) << "-";
    }
    cout << endl << "vercion recursiva: " <<endl;
    for(int i=0; i <=5; i++){
        cout << fib->fibonacciRecursivo(i) <<"-";
    }

    int valor =1;
    do{
        cout <<endl;
        cout << "intruduca un numero: "; cin >> valor;
        cout << "factorial normal: " << factorial(valor) <<endl;
        cout << "factorial recursivo: " << factorialRec(valor) <<endl;
        if(valor > 0) {
            if(par(valor)) {
                cout << "El valor: " << valor << " es par";
            }else{
                cout<< "El valor: " << valor << " es impar";
            }
        }
    }while(valor > 0);
    return 0;
}
