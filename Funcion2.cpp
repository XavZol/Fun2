/* Paso de parámetros tipo matriz 
Elevar al cuadrado todos los elementos de una matriz*/
#include <iostream>
#include<conio.h>
using namespace std;
void mostrarMatriz(int m[][4],int,int);
void calcularCuadrado(int m[][4],int,int);
void mostrarElevacion(int m[][4],int,int);
int main(){
const int NFILAS=3;
const int NCOLUMNAS=4;
int m[NFILAS][NCOLUMNAS]={ {1,2,3,4},
                         {5,6,7,8},
                         {9,10,11,12} };
mostrarMatriz(m,NFILAS,NCOLUMNAS);
    //Elevar al cuadrado todos los elementos de la matriz
calcularCuadrado(m,NFILAS,NCOLUMNAS);
mostrarElevacion(m,NFILAS,NCOLUMNAS);
    getch();
    return 0;
}
void mostrarMatriz(int m[][4],int nfilas,int ncolumnas){
    cout<<"Mostrando matriz original: \n";
    for(int i=0;i<nfilas;i++){
        for(int j=0;j<ncolumnas;j++){
            cout<<m[i][j]<<" ";
        }
        cout<<endl;
    }
}
void calcularCuadrado(int m[][4],int nfilas,int ncolumnas){
    for(int i=0;i<nfilas;i++){
        for(int j=0;j<ncolumnas;j++){
            m[i][j]=m[i][j]*m[i][j];
        }
        cout<<endl;
    }
}
void mostrarElevacion(int m[][4],int nfilas,int ncolumnas){
    cout<<"Mostrando matriz elevada al cuadrado: \n";
    for(int i=0;i<nfilas;i++){ 
        for(int j=0;j<ncolumnas;j++){
            cout<<m[i][j]<<" ";
        }
        cout<<endl;
    }
}