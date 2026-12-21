//8. Intercambio sin auxiliar
#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Ingrese dos numeros: ";
    cin>>a>>b;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<"A: "<<a<<endl;
    cout<<"B: "<<b<<endl;
    return 0;
}