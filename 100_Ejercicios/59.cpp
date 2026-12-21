//59. Rotacion de elementos
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],k,ultimo;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Posiciones a rotar: "; cin>>k;
    k=((k%n)+n)%n;
    for(int r=0;r<k;r++)
    {
        ultimo=a[n-1];
        for(int i=n-1;i>0;i--) a[i]=a[i-1];
        a[0]=ultimo;
    }
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
