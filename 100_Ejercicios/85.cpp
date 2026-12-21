//85. Primera aparicion
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],x,izq=0,der,medio,pos=-1;
    cout<<"Cantidad (arreglo ordenado): "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Valor: "; cin>>x;
    der=n-1;
    while(izq<=der)
    {
        medio=(izq+der)/2;
        if(a[medio]>=x) { if(a[medio]==x) pos=medio; der=medio-1; }
        else izq=medio+1;
    }
    if(pos==-1) cout<<"No encontrado"<<endl;
    else cout<<"Primera posicion: "<<pos<<endl;
    return 0;
}
