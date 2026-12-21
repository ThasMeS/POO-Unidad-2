//78. Comparacion de algoritmos
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],b[100],c[100],d[100],compB=0,compS=0,compI=0,aux;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) { cin>>a[i]; b[i]=c[i]=d[i]=a[i]; }
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
        {
            compB++;
            if(b[j]>b[j+1]) { aux=b[j]; b[j]=b[j+1]; b[j+1]=aux; }
        }
    for(int i=0;i<n-1;i++)
    {
        int menor=i;
        for(int j=i+1;j<n;j++) { compS++; if(c[j]<c[menor]) menor=j; }
        aux=c[i]; c[i]=c[menor]; c[menor]=aux;
    }
    for(int i=1;i<n;i++)
    {
        int valor=d[i],j=i-1;
        while(j>=0) { compI++; if(d[j]>valor) { d[j+1]=d[j]; j--; } else break; }
        d[j+1]=valor;
    }
    cout<<"Comparaciones Bubble Sort: "<<compB<<endl;
    cout<<"Comparaciones Selection Sort: "<<compS<<endl;
    cout<<"Comparaciones Insertion Sort: "<<compI<<endl;
    return 0;
}
