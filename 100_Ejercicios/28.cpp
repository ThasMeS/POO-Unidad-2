//28. Numero capicua
#include<iostream>
using namespace std;
int main()
{
    long long num,original,inv=0;
    cout<<"Ingrese un numero entero no negativo: ";
    cin>>num;
    if(num<0)
        cout<<"Ingrese un numero no negativo"<<endl;
    else
    {
        original=num;
        while(num>0)
        {
            inv=inv*10+num%10;
            num=num/10;
        }
        if(original==inv)
            cout<<"Es capicua"<<endl;
        else
            cout<<"No es capicua"<<endl;
    }
    return 0;
}