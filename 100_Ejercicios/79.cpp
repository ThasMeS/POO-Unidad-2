//79. Ordenamiento de registros
#include<iostream>
#include<string>
using namespace std;
struct Estudiante
{
    string apellido;
    double nota;
    int codigo;
};
int main()
{
    int n;
    Estudiante a[100],aux;
    cout<<"Cantidad de estudiantes: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++)
    {
        cout<<"Apellido, nota y codigo: ";
        cin>>a[i].apellido>>a[i].nota>>a[i].codigo;
    }
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(a[j].apellido>a[j+1].apellido ||
              (a[j].apellido==a[j+1].apellido && a[j].nota<a[j+1].nota) ||
              (a[j].apellido==a[j+1].apellido && a[j].nota==a[j+1].nota && a[j].codigo>a[j+1].codigo))
            { aux=a[j]; a[j]=a[j+1]; a[j+1]=aux; }
    for(int i=0;i<n;i++)
        cout<<a[i].apellido<<" "<<a[i].nota<<" "<<a[i].codigo<<endl;
    return 0;
}
