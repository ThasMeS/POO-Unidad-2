//18. Descuento de compras
#include<iostream>
using namespace std;
int main()
{
    double compra,porcentaje,descuento,total;
    cout<<"Ingrese importe de compra: ";
    cin>>compra;
    if(compra<0)
        cout<<"Importe invalido"<<endl;
    else
    {
        if(compra<100) porcentaje=5;
        else if(compra<500) porcentaje=10;
        else porcentaje=15;
        descuento=compra*porcentaje/100;
        total=compra-descuento;
        cout<<"Descuento: "<<descuento<<endl;
        cout<<"Total a pagar: "<<total<<endl;
    }
    return 0;
}