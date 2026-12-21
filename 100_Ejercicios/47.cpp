//47. Potencia recursiva
#include<iostream>
using namespace std;
double potencia(double base,int exp)
{
    if(exp==0) return 1;
    if(exp<0) return 1/potencia(base,-exp);
    return base*potencia(base,exp-1);
}
int main()
{
    double base; int exp;
    cout<<"Ingrese base y exponente entero: "; cin>>base>>exp;
    if(base==0 && exp<0) cout<<"Operacion no definida"<<endl;
    else cout<<"Resultado: "<<potencia(base,exp)<<endl;
    return 0;
}
