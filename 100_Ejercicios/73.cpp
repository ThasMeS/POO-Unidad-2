//73. Selection Sort
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],menor,aux;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n-1;i++)
    {
        menor=i;
        for(int j=i+1;j<n;j++) if(a[j]<a[menor]) menor=j;
        aux=a[i]; a[i]=a[menor]; a[menor]=aux;
    }
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
