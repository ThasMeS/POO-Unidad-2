//62. Suma de matrices
#include<iostream>
using namespace std;
int main()
{
    int m,n,a[20][20],b[20][20];
    cout<<"Filas y columnas: "; cin>>m>>n;
    if(m<1 || m>20 || n<1 || n>20) return 0;
    cout<<"Matriz A:"<<endl;
    for(int i=0;i<m;i++) for(int j=0;j<n;j++) cin>>a[i][j];
    cout<<"Matriz B:"<<endl;
    for(int i=0;i<m;i++) for(int j=0;j<n;j++) cin>>b[i][j];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++) cout<<a[i][j]+b[i][j]<<" ";
        cout<<endl;
    }
    return 0;
}
