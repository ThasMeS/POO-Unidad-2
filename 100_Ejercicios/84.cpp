//84. Busqueda binaria recursiva
#include<iostream>
using namespace std;
int buscar(int a[],int izq,int der,int x)
{
    if(izq>der) return -1;
    int medio=(izq+der)/2;
    if(a[medio]==x) return medio;
    if(a[medio]<x) return buscar(a,medio+1,der,x);
    return buscar(a,izq,medio-1,x);
}
int main()
{
    int n,a[100],x;
    cout<<"Cantidad (arreglo ordenado): "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Valor: "; cin>>x;
    int pos=buscar(a,0,n-1,x);
    if(pos==-1) cout<<"No encontrado"<<endl;
    else cout<<"Posicion: "<<pos<<endl;
    return 0;
}
