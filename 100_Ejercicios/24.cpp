//24. Suma acumulada
#include<iostream>
using namespace std;
int main()
{
    int n;
    long long suma=0;
    cout<<"Ingrese N: ";
    cin>>n;
    if(n<1)
        cout<<"N debe ser positivo"<<endl;
    else
    {
        for(int i=1;i<=n;i++)
            suma+=i;
        cout<<"Suma: "<<suma<<endl;
    }
    return 0;
}