//81. Busqueda secuencial
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],buscar,pos=-1;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Valor a buscar: "; cin>>buscar;
    for(int i=0;i<n;i++) if(a[i]==buscar) { pos=i; break; }
    if(pos==-1) cout<<"No encontrado"<<endl;
    else cout<<"Encontrado en posicion: "<<pos<<endl;
    return 0;
}
