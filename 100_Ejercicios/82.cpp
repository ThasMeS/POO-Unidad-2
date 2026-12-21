//82. Busqueda secuencial multiple
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],buscar,contador=0;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Valor a buscar: "; cin>>buscar;
    for(int i=0;i<n;i++)
        if(a[i]==buscar) { cout<<"Posicion: "<<i<<endl; contador++; }
    if(contador==0) cout<<"No encontrado"<<endl;
    return 0;
}
