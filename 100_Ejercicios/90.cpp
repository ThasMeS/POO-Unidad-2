//90. Sistema de busqueda de estudiantes
#include<iostream>
#include<string>
using namespace std;
struct Estudiante
{
    int codigo;
    string nombre;
    double nota;
};
int main()
{
    int n,op,codigo;
    string nombre;
    double nota;
    Estudiante a[100];
    cout<<"Cantidad de estudiantes: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++)
    {
        cout<<"Codigo, nombre y nota: ";
        cin>>a[i].codigo>>a[i].nombre>>a[i].nota;
    }
    cout<<"Buscar por 1.Codigo 2.Nombre 3.Nota: "; cin>>op;
    if(op==1)
    {
        cout<<"Codigo: "; cin>>codigo;
        for(int i=0;i<n;i++) if(a[i].codigo==codigo)
            cout<<a[i].codigo<<" "<<a[i].nombre<<" "<<a[i].nota<<endl;
    }
    else if(op==2)
    {
        cout<<"Nombre: "; cin>>nombre;
        for(int i=0;i<n;i++) if(a[i].nombre==nombre)
            cout<<a[i].codigo<<" "<<a[i].nombre<<" "<<a[i].nota<<endl;
    }
    else if(op==3)
    {
        cout<<"Nota: "; cin>>nota;
        for(int i=0;i<n;i++) if(a[i].nota==nota)
            cout<<a[i].codigo<<" "<<a[i].nombre<<" "<<a[i].nota<<endl;
    }
    else cout<<"Opcion no valida"<<endl;
    return 0;
}
