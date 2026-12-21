//16. Clasificacion de notas
#include<iostream>
using namespace std;
int main()
{
    double nota;
    cout<<"Ingrese nota (0 a 20): ";
    cin>>nota;
    if(nota<0 || nota>20)
        cout<<"Nota invalida"<<endl;
    else if(nota<11)
        cout<<"Desaprobado"<<endl;
    else if(nota<15)
        cout<<"Regular"<<endl;
    else if(nota<18)
        cout<<"Bueno"<<endl;
    else
        cout<<"Excelente"<<endl;
    return 0;
}