//80. Top 10
#include<iostream>
using namespace std;
int main()
{
    int n; double notas[100],aux;
    cout<<"Cantidad de estudiantes: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>notas[i];
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(notas[j]<notas[j+1]) { aux=notas[j]; notas[j]=notas[j+1]; notas[j+1]=aux; }
    cout<<"Mejores calificaciones:"<<endl;
    for(int i=0;i<n && i<10;i++) cout<<i+1<<". "<<notas[i]<<endl;
    return 0;
}
