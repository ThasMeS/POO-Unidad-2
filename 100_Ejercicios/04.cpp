//4. Promedio de notas
#include<iostream>
using namespace std;
int main()
{
    double n1,n2,n3,n4,promedio;
    cout<<"Ingrese cuatro notas: ";
    cin>>n1>>n2>>n3>>n4;
    promedio=(n1+n2+n3+n4)/4;
    cout<<"Promedio final: "<<promedio<<endl;
    return 0;
}