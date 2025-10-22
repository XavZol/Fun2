/* Desarrollar una función que determine si una matriz es simétrica o no.
Una matriz simétrica: A=A^t
La matriz debe ser cuadrada.
 Aij= Aji*/
#include <iostream>
#include<conio.h>
using namespace std;
void pedirDatos();
void ComSimetria(int m[][100],int,int);
int m[100][100],filas,columnas;
int main(){
    pedirDatos();
    ComSimetria(m,filas,columnas);
getch();
    return 0;
}
void pedirDatos(){
    cout<<"Digite el numero de filas: ";
     cin>>filas;
    cout<<"Digite el numero de columnas: ";
     cin>>columnas;
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<"Digite un numero["<<i<<"]["<<j<<"]: ";
             cin>>m[i][j];
        }
    }
}
void ComSimetria(int m[][100],int nfila,int ncol){
    if(nfila==ncol){
        for(int i=0; i<nfila; i++){
            for(int j=0; j<ncol; j++){
                if(m[i][j]==m[j][i]){
                    cont++;
                }
                }
            }
        }
        if(cont ==(nfila*ncol)){
            cout<<"La matriz es simetrica";
        }else{
            cout<<"La matriz no es simetrica";
}}