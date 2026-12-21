//42. Funcion de paridad
#include<iostream>
using namespace std;
bool par(int n)
{
    return n%2==0;
}
int main()
{
    int n;
    cout<<"Ingrese un numero: "; cin>>n;
    if(par(n)) cout<<"Par"<<endl;
    else cout<<"Impar"<<endl;
    return 0;
}
