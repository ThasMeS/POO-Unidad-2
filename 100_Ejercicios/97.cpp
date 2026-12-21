//97. Redimensionamiento dinamico
#include<iostream>
using namespace std;
int main()
{
    int n,nuevo;
    cout<<"Capacidad inicial: "; cin>>n;
    if(n<=0 || n>1000) return 0;
    int *a=new int[n];
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Nueva capacidad (mayor que la anterior): "; cin>>nuevo;
    if(nuevo<=n || nuevo>2000)
    {
        cout<<"Nueva capacidad no valida"<<endl;
        delete[] a;
        return 0;
    }
    int *b=new int[nuevo];
    for(int i=0;i<n;i++) b[i]=a[i];
    for(int i=n;i<nuevo;i++) b[i]=0;
    delete[] a;
    a=b;
    cout<<"Arreglo ampliado: ";
    for(int i=0;i<nuevo;i++) cout<<a[i]<<" ";
    cout<<endl;
    delete[] a;
    return 0;
}
