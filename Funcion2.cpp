/* Escriba una función que llamada mayor() devuelva la fecha mas reciente de cualquier parde fechas que se le transmitan, si 
se transmiten las fechas 10/08/2005 y 11/03/2015 a mayor(), será devuelta la segunda fecha*/
#include <iostream>
#include<conio.h>
using namespace std;
struct Fecha{
    int dia;
    int mes;
    int anio;
}f1, f2;

void pedirDatos();
Fecha mayor(Fecha, Fecha);
void muestra(Fecha);
int main(){
pedirDatos();
Fecha x = mayor(f1,f2);
muestra(x);
    getch();
    return 0;
}
void pedirDatos(){
    cout<<"Digite la primera fecha: "<<endl;
    cout<<"Dia: "; cin>>f1.dia;
    cout<<"Mes: "; cin>>f1.mes;
    cout<<"Anio: "; cin>>f1.anio;

    cout<<"\nDigite la segunda fecha: "<<endl;
    cout<<"Dia: "; cin>>f2.dia;
    cout<<"Mes: "; cin>>f2.mes;
    cout<<"Anio: "; cin>>f2.anio;
}
Fecha mayor(Fecha f1,Fecha f2){
Fecha mayorFecha;	
    if((f1.anio>=f2.anio) && (f1.mes>=f2.mes) && (f1.dia>=f2.dia)){ //Si la primera fecha es mayor o igual a la segunda fecha
    mayorFecha=f1;
    }
    else{
        mayorFecha=f2;
    }
return mayorFecha;

}
void muestra(Fecha x){
    cout<<"\nLa fecha mas reciente es: "<<x.dia<<"/"<<x.mes<<"/"<<x.anio;
}