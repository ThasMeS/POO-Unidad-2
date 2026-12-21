//57. Eliminar duplicados
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],m=0,repetido;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++)
    {
        repetido=0;
        for(int j=0;j<m;j++) if(a[i]==a[j]) repetido=1;
        if(!repetido) a[m++]=a[i];
    }
    cout<<"Sin duplicados: ";
    for(int i=0;i<m;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
