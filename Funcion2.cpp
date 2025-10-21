/* Realice una función que tome como parámetros un vector y su tamaño y diga si el vector está ordenado crecientemente.
Sugerencia: compruebe que para todas las posiciones del vector, salvo para la 0, el elemento del vector es mayor o igual que el
elemento que lo procede en el vector*/
#include<iostream>
#include<conio.h>
using namespace std;
void pedirDatos();
void comprobarOrden(int vec[], int tam);
int vec[100],tam;
int main(){
pedirDatos();
comprobarOrden(vec,tam);
    getch();
    return 0;
}
void pedirDatos(){
cout<<"Digite el numero de elementos del vector: "; cin>>tam;
for(int i=0;i<tam;i++){
    cout<<i+1<<".Digite un numero: "; cin>>vec[i];
}
}
void comprobarOrden(int vec[], int tam){
    char band='F';
    int i= 0;
    while((band=='F')&&(i<tam-1)){ //Hasta que sea menor que el tam-1
        if(vec[i]>vec[i+1]){
            band='V';
        }
        i++;
    }
    if(band=='F'){
        cout<<"\nEl vector esta ordenado crecientemente";
} else {
        cout<<"\nEl vector no esta ordenado crecientemente";
    }
}