//40. Numero de Armstrong
#include<iostream>
using namespace std;
int main()
{
    int n,temp,digitos=0,suma=0,base;
    cout<<"Ingrese un numero no negativo: "; cin>>n;
    if(n<0) cout<<"Numero no valido"<<endl;
    else
    {
        temp=n; do { digitos++; temp/=10; }while(temp>0);
        temp=n;
        do
        {
            base=temp%10;
            int pot=1;
            for(int i=1;i<=digitos;i++) pot*=base;
            suma+=pot;
            temp/=10;
        }while(temp>0);
        if(suma==n) cout<<"Es Armstrong"<<endl;
        else cout<<"No es Armstrong"<<endl;
    }
    return 0;
}
