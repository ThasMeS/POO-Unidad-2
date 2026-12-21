//92. Modificar mediante punteros
#include<iostream>
using namespace std;
void modificar(int *p)
{
    *p=*p*2;
}
int main()
{
    int numero;
    cout<<"Ingrese un numero: "; cin>>numero;
    modificar(&numero);
    cout<<"Valor modificado: "<<numero<<endl;
    return 0;
}
