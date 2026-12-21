//88. Buscar en matriz
#include<iostream>
using namespace std;
int main()
{
    int m,n,a[20][20],x,encontrado=0;
    cout<<"Filas y columnas: "; cin>>m>>n;
    if(m<1 || m>20 || n<1 || n>20) return 0;
    for(int i=0;i<m;i++) for(int j=0;j<n;j++) cin>>a[i][j];
    cout<<"Valor a buscar: "; cin>>x;
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            if(a[i][j]==x) { cout<<"Encontrado en fila "<<i<<", columna "<<j<<endl; encontrado=1; }
    if(!encontrado) cout<<"No encontrado"<<endl;
    return 0;
}
