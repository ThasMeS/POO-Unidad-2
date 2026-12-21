//89. Busqueda en matriz ordenada
#include<iostream>
using namespace std;
int main()
{
    int m,n,a[20][20],x,i=0,j,encontrado=0;
    cout<<"Filas y columnas: "; cin>>m>>n;
    if(m<1 || m>20 || n<1 || n>20) return 0;
    for(int f=0;f<m;f++) for(int c=0;c<n;c++) cin>>a[f][c];
    cout<<"Valor a buscar: "; cin>>x;
    j=n-1;
    while(i<m && j>=0)
    {
        if(a[i][j]==x) { cout<<"Posicion: "<<i<<", "<<j<<endl; encontrado=1; break; }
        else if(a[i][j]>x) j--;
        else i++;
    }
    if(!encontrado) cout<<"No encontrado"<<endl;
    return 0;
}
