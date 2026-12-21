//55. Contar positivos y negativos
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],pos=0,neg=0,ceros=0;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++)
        if(a[i]>0) pos++;
        else if(a[i]<0) neg++;
        else ceros++;
    cout<<"Positivos: "<<pos<<endl<<"Negativos: "<<neg<<endl<<"Ceros: "<<ceros<<endl;
    return 0;
}
