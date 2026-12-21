//61. Registro de matriz
#include<iostream>
using namespace std;
int main()
{
    int m,n,a[20][20];
    cout<<"Filas y columnas (maximo 20): "; cin>>m>>n;
    if(m<1 || m>20 || n<1 || n>20) return 0;
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++) cin>>a[i][j];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++) cout<<a[i][j]<<" ";
        cout<<endl;
    }
    return 0;
}
