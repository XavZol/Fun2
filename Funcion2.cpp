/* Recursividad 
Factorial de un numero 3! =3*2! 
factorial (n) =1   , si n=0
            n*factorial (n-1)  si n>0*/
#include<iostream>
#include<conio.h>
using namespace std;

int factorial(int);
int main(){

cout<<"factorial de 3 es: "<<factorial(3)<<endl;

    getch();
    return 0;
}
int factorial(int n){
    if(n==0){ //caso base
        n=1;
    } else{ //caso general 
        n = n * factorial(n-1);
        return n;
    }
}