//26. Contador de digitos
#include<iostream>
using namespace std;
int main()
{
    long long num;
    int contador=0;
    cout<<"Ingrese un numero entero: ";
    cin>>num;
    if(num<0) num=-num;
    if(num==0) contador=1;
    while(num>0)
    {
        contador++;
        num=num/10;
    }
    cout<<"Cantidad de digitos: "<<contador<<endl;
    return 0;
}