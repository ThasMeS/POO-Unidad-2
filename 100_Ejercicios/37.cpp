//37. Numeros amigos
#include<iostream>
using namespace std;
int main()
{
    int a,b,sa=0,sb=0;
    cout<<"Ingrese dos numeros positivos: "; cin>>a>>b;
    for(int i=1;i<a;i++) if(a%i==0) sa+=i;
    for(int i=1;i<b;i++) if(b%i==0) sb+=i;
    if(a>0 && b>0 && sa==b && sb==a)
        cout<<"Son numeros amigos"<<endl;
    else cout<<"No son numeros amigos"<<endl;
    return 0;
}
