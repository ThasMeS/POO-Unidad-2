#include<iostream>
#include<stdexcept>
using namespace std;
int main()
{
    double a,b;
    char op;
    cout<<"Ingrese dos numeros: ";
    cin>>a>>b;
    cout<<"Ingrese la operacion (+, -, *, /): ";
    cin>>op;
    try
    {
        if(op=='+')
            cout<<"Resultado: "<<a+b<<endl;
        else if(op=='-')
            cout<<"Resultado: "<<a-b<<endl;
        else if(op=='*')
            cout<<"Resultado: "<<a*b<<endl;
        else if(op=='/')
        {
            if(b==0)
                throw runtime_error("No se puede dividir entre cero");
            cout<<"Resultado: "<<a/b<<endl;
        }
        else
            throw runtime_error("Operacion no valida");
    }
    catch(const runtime_error& e)
    {
        cout<<"Error: "<<e.what()<<endl;
    }
    return 0;
}
