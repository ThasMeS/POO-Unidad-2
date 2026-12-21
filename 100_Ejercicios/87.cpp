//87. Insertar ordenadamente
#include<iostream>
using namespace std;
int main()
{
    int n,a[101],x,j;
    cout<<"Cantidad (arreglo ordenado): "; cin>>n;
    if(n<0 || n>=100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Nuevo valor: "; cin>>x;
    j=n-1;
    while(j>=0 && a[j]>x) { a[j+1]=a[j]; j--; }
    a[j+1]=x;
    for(int i=0;i<=n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
