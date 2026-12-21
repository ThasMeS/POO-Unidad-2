//25. Factorial iterativo
#include<iostream>
using namespace std;
int main()
{
    int n;
    unsigned long long factorial=1;
    cout<<"Ingrese un numero entre 0 y 20: ";
    cin>>n;
    if(n<0 || n>20)
        cout<<"Valor fuera del rango"<<endl;
    else
    {
        for(int i=1;i<=n;i++)
            factorial*=i;
        cout<<"Factorial: "<<factorial<<endl;
    }
    return 0;
}