/* Escriba una función escribeNumeros(int ini, int fin) que devuelva la salida estándar los números del ini y fin
Escriba una version que ecriba los numeros en orden ascendente.*/
#include <iostream>
#include<conio.h>
using namespace std;

int escribeNumeros(int,int);

int main(){
int ini,fin;
cout<<"Ingrese el numero inicial: ";
cin>>ini;   
cout<<"Ingrese el numero final: ";
cin>>fin;
for (int i=ini; i<=fin; i++){
    cout<<escribeNumeros(i,fin)<<" ";
}
    getch();
    return 0;
}
int escribeNumeros(int ini, int fin){
    if(ini == fin){
        return ini;
    }
    return escribeNumeros(ini,fin-1);
}