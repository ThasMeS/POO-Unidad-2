//33. Cantidad de primos
#include<iostream>
using namespace std;
int main()
{
    int n,contador=0,primo;
    cout<<"Ingrese N: "; cin>>n;
    for(int x=2;x<=n;x++)
    {
        primo=1;
        for(int i=2;i*i<=x;i++) if(x%i==0) primo=0;
        if(primo) contador++;
    }
    cout<<"Cantidad de primos: "<<contador<<endl;
    return 0;
}
