/* Realice un funcion que dada una matriz y un número de fila de la matriz devuelva el menor
de los elementos almacenados en dicha fila*/
#include <iostream>
#include<conio.h>
using namespace std;

void pedirDatos();
int m[100][100],nfilas,ncol;
int comprobarElemento(int m[][100],int,int);
int main(){

pedirDatos();
cout<<"El menor elemento de la fila es: "<<comprobarElemento(m,nfilas,ncol);

    getch();
    return 0;
}
void pedirDatos(){
    cout<<"Digite el numero de filas: ";
     cin>>nfilas;
    cout<<"Digite el numero de columnas: ";
     cin>>ncol;
    for(int i=0;i<nfilas;i++){
        for(int j=0;j<ncol;j++){
            cout<<"Digite un numero["<<i<<"]["<<j<<"]: ";
             cin>>m[i][j];
        }
    }
}
int comprobarElemento(int m[][100],int nfilas,int ncol){
int fila,menor=99999;

cout<<"Digite la fila a comprobar: ";
 cin>>fila;

 for(int i=0;i<ncol;i++){
    for(int j=0;j<nfilas;j++){
        if(i==fila){
            if(m[i][j]<menor){
                menor=m[i][j];
            }
        }
    }
 }
    return menor;
}