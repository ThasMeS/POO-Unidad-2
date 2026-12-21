//60. Union de arreglos
#include<iostream>
using namespace std;
int main()
{
    int n,m,a[100],b[100],c[200],k=0,existe;
    cout<<"Cantidad del primer arreglo: "; cin>>n;
    if(n<0 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Cantidad del segundo arreglo: "; cin>>m;
    if(m<0 || m>100) return 0;
    for(int i=0;i<m;i++) cin>>b[i];
    for(int i=0;i<n+m;i++)
    {
        int valor=(i<n)?a[i]:b[i-n];
        existe=0;
        for(int j=0;j<k;j++) if(c[j]==valor) existe=1;
        if(!existe) c[k++]=valor;
    }
    for(int i=0;i<k;i++) cout<<c[i]<<" ";
    cout<<endl;
    return 0;
}
