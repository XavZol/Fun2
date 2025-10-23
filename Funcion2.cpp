/* Realice una funcion recursiva que sume los primeros n enteros positivos Nota: para plantear la función 
recursiva tenga en cuenta que la suma pueda expresarse mediante la siguiente recurrencia:*/
#include<iostream>
#include<conio.h>
using namespace std;

int sumar(int);

int main(){
int nElementos;

do{
    cout<<"Digite el numero de elementos a sumar: ";
    cin>>nElementos;
} while(nElementos<=0);

cout<<"\nLa suma es: "<<sumar(nElementos)<<endl;

    getch();
    return 0;
}
//funcion recursiva para sumar los primeros n enteros positivos
int sumar(int n){

    int suma=0;
    if(n==1){ //caso base
        suma=1;
    } else{//caso general
        suma=n+sumar(n-1);
    }
    return suma;
}