//51. Registro de elementos
#include<iostream>
using namespace std;
int main()
{
    int n,a[100];
    cout<<"Cantidad de elementos (1 a 100): "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) { cout<<"Elemento "<<i+1<<": "; cin>>a[i]; }
    cout<<"Arreglo: ";
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
