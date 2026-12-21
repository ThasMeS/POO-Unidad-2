//56. Invertir arreglo
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],aux;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n/2;i++)
    {
        aux=a[i]; a[i]=a[n-1-i]; a[n-1-i]=aux;
    }
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
