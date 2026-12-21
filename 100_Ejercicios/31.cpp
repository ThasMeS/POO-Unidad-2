//31. Numero primo
#include<iostream>
using namespace std;
int main()
{
    int n,primo=1;
    cout<<"Ingrese un numero: "; cin>>n;
    if(n<2) primo=0;
    for(int i=2;i*i<=n;i++)
        if(n%i==0) primo=0;
    if(primo) cout<<"Es primo"<<endl;
    else cout<<"No es primo"<<endl;
    return 0;
}
