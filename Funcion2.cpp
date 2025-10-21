/* Realiza una funcion que tome como parámetros un vector de enteros y su tamaño e imprima
un vector con los elementos impares del vector recibido*/
#include <iostream>
#include<conio.h>
using namespace std;
void pedirDatos();
void Impares(int vec[], int);
int vec[100], tam; //declaracion del vector y la variable tamaño
int main(){
    pedirDatos();
Impares(vec, tam);
    getch();
    return 0;
}
void pedirDatos(){
    cout<<"Digite el tamanio del vector: ";
    cin>>tam;
    for(int i=0;i<tam;i++){
        cout<<i+1<<". Digite un numero: ";
        cin>>vec[i];
    }
}
void Impares(int vec[], int tam){
    int vecImpares[100];
    int j=0;
     for(int i=0;i<tam;i++){
        if(vec[i]%2!=0){ //condicion para saber si es impar 
            vecImpares[j]=vec[i];
           j++;
        }
     }
    cout<<"\nElementos impares del vector: \n";
    for(int i=0;i<j;i++){
        cout<<vecImpares[i]<<" ";
    }
}