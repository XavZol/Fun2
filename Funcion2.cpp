/* Escriba una función recursiva que calcule un número elevado a una potencia 
entera mayor o igual que cero: x^y*/
#include <iostream>
#include<conio.h>
using namespace std;

//prototipo de la función
int potencia(int,int);
int main(){
int base, exponente;
cout<<"Digite la base: "; cin>>base;
cout<<"Digite el exponente: "; cin>>exponente;

cout<<"\nPotencia de " <<base<<" Elevado a "<<exponente<<" es: "<<potencia(base,exponente) <<endl;

    getch();
    return 0;
}
int potencia(int x, int y){
    int pot;
    if(y==1){
        pot =x;
    } else {
        pot = x * potencia(x, y - 1);
    }
    return pot;
}