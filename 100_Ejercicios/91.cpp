//91. Direccion de memoria
#include<iostream>
using namespace std;
int main()
{
    int numero;
    int *puntero;
    cout<<"Ingrese un numero: "; cin>>numero;
    puntero=&numero;
    cout<<"Valor: "<<numero<<endl;
    cout<<"Direccion: "<<puntero<<endl;
    cout<<"Valor mediante puntero: "<<*puntero<<endl;
    return 0;
}
