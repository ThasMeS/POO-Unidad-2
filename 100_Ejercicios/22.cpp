//22. Numeros pares
#include<iostream>
using namespace std;
int main()
{
    int a,b,aux;
    cout<<"Ingrese dos limites: ";
    cin>>a>>b;
    if(a>b)
    {
        aux=a; a=b; b=aux;
    }
    for(int i=a;i<=b;i++)
        if(i%2==0)
            cout<<i<<" ";
    cout<<endl;
    return 0;
}