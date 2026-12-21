//20. Cajero automatico
#include<iostream>
using namespace std;
int main()
{
    double saldo,monto;
    cout<<"Ingrese saldo disponible: ";
    cin>>saldo;
    cout<<"Ingrese monto a retirar: ";
    cin>>monto;
    if(saldo<0 || monto<=0)
        cout<<"Datos invalidos"<<endl;
    else if(monto>saldo)
        cout<<"Saldo insuficiente"<<endl;
    else
    {
        saldo=saldo-monto;
        cout<<"Retiro realizado"<<endl;
        cout<<"Saldo restante: "<<saldo<<endl;
    }
    return 0;
}