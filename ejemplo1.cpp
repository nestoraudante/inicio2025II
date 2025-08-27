/**
 * Ejemplo 1:
Utilizando solo los operadores aritméticos (+, -, /, *), determine el mayor y menor valor de
dos números enteros positivos
 */

#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Ingrese un numero: "<<endl;cin>>a;
    cout<<"Ingrese otro numero: "<<endl;cin>>b;
    int divisor = a/b+b/a;
    int mayor = (a*(a/b) + b*(b/a))/divisor;
    int menor = (b*(a/b) + a*(b/a))/divisor;
    cout<<"El numero mayor es: "<<mayor<<endl;
    cout<<"El numero menor es: "<<menor<<endl;
}