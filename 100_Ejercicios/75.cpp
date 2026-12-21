//75. Shell Sort
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],aux;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int salto=n/2;salto>0;salto/=2)
        for(int i=salto;i<n;i++)
        {
            aux=a[i];
            int j=i;
            while(j>=salto && a[j-salto]>aux) { a[j]=a[j-salto]; j-=salto; }
            a[j]=aux;
        }
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
