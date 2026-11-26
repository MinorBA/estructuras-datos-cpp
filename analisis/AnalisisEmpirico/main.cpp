#include <iostream>
#include <stdio.h>
#include <time.h>
using namespace std;
long suma(long n){
    double time_spent = 0.0;
    clock_t begin = clock();
    long resultado =0;
    for(int i=1; i<n; i++) {
        resultado += i;
    }
    clock_t end = clock();
    time_spent += (double)(end - begin) / CLOCKS_PER_SEC;
    printf("The elapsed time is %f seconds", time_spent);
    return resultado;
}
long sumaGauss(long n){
double time_spent = 0.0;
clock_t begin = clock();
    long resultado = (n*(n-1))/2;
    clock_t end = clock();
    time_spent += (double)(end - begin) / CLOCKS_PER_SEC;
    printf("The elapsed time is %f seconds", time_spent);
    return resultado;
}
int main(){
long Maximo = 100000000000;
for(int n = 1000; n <=Maximo; n*=10){
    cout <<endl;
    cout <<"SUMA;"<<endl;
    suma(n);
    cout <<endl;
    cout << "suma gauus; " <<endl;
    sumaGauss(n);
}
    return 0;
}
