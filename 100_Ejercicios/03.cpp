//3. Division y modulo
#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Ingrese dos numeros enteros: ";
    cin>>a>>b;
    if(b!=0)
    {
        cout<<"Cociente: "<<a/b<<endl;
        cout<<"Residuo: "<<a%b<<endl;
    }
    else
        cout<<"No se puede dividir entre cero"<<endl;
    return 0;
}