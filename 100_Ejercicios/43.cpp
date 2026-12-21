//43. Funcion de numero primo
#include<iostream>
using namespace std;
bool primo(int n)
{
    if(n<2) return false;
    for(int i=2;i*i<=n;i++) if(n%i==0) return false;
    return true;
}
int main()
{
    int n;
    cout<<"Ingrese un numero: "; cin>>n;
    if(primo(n)) cout<<"Es primo"<<endl;
    else cout<<"No es primo"<<endl;
    return 0;
}
