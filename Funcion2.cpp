/* Paso de parámetros de una estructura*/
#include <iostream>
#include<conio.h>
using namespace std;
struct Persona{
    char nombre[30];
    int edad;
}p1;
void pedirDatos();
void mostrarDatos(Persona);
int main(){

pedirDatos();
mostrarDatos(p1);
    getch();
    return 0;
}
void pedirDatos(){
    cout<<"Ingrese su nombre: ";
    cin.getline(p1.nombre,30,'\n');
    cout<<"Ingrese su edad: ";
    cin>>p1.edad;
}
void mostrarDatos(Persona p){
    cout<<"\nNombre: "<<p.nombre;
    cout<<"\nEdad: "<<p.edad;
}