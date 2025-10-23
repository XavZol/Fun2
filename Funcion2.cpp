/* Realice una función recursiva para la serie Fibonacci */
#include <iostream>
#include <conio.h>
using namespace std;
int fibonacci(int);
int main(){
int nElementos;
do{
    cout<<"Digite el numero de elementos: ";
    cin>>nElementos;
}while(nElementos<=0);
cout<<"Serie de Fibonacci: "<<endl;
for(int i=0; i<nElementos; i++){
    cout<<fibonacci(i)<<" , ";
}
    getch();
    return 0;
}
int fibonacci(int n){ //retornar en cada condicional
    if(n<2){
        return n;
    }
    else {
      return fibonacci(n-1)+fibonacci(n-2);
    }
}