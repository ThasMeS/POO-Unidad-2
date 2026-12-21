//100. Gestion dinamica de estudiantes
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
    int n;
    cout<<"Cantidad de estudiantes: "; cin>>n;
    if(n<=0 || n>100) return 0;
    Estudiante *a=new Estudiante[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Codigo, nombre y nota: ";
        cin>>a[i].codigo>>a[i].nombre>>a[i].nota;
    }
    cout<<"Registro de estudiantes:"<<endl;
    for(int i=0;i<n;i++)
        cout<<a[i].codigo<<" "<<a[i].nombre<<" "<<a[i].nota<<endl;
    delete[] a;
    return 0;
}
