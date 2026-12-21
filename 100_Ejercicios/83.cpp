//83. Busqueda binaria
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],buscar,izq=0,der,medio,pos=-1;
    cout<<"Cantidad (arreglo ordenado): "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Valor a buscar: "; cin>>buscar;
    der=n-1;
    while(izq<=der)
    {
        medio=(izq+der)/2;
        if(a[medio]==buscar) { pos=medio; break; }
        else if(a[medio]<buscar) izq=medio+1;
        else der=medio-1;
    }
    if(pos==-1) cout<<"No encontrado"<<endl;
    else cout<<"Posicion: "<<pos<<endl;
    return 0;
}
