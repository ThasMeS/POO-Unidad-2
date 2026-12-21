#include<iostream>
#include<stdexcept>
using namespace std;
class Fraccion
{
public:
    int numerador,denominador;
    Fraccion(int n,int d)
    {
        if(d==0)
            throw runtime_error("El denominador no puede ser cero");
        numerador=n;
        denominador=d;
    }
    Fraccion operator+(const Fraccion& f) const
    {
        return Fraccion(numerador*f.denominador+f.numerador*denominador,
                        denominador*f.denominador);
    }
    Fraccion operator-(const Fraccion& f) const
    {
        return Fraccion(numerador*f.denominador-f.numerador*denominador,
                        denominador*f.denominador);
    }
    Fraccion operator/(const Fraccion& f) const
    {
        if(f.numerador==0)
            throw runtime_error("No se puede dividir entre una fraccion igual a cero");
        return Fraccion(numerador*f.denominador,denominador*f.numerador);
    }
};
int main()
{
    try
    {
        Fraccion f1(2,3),f2(3,4);
        Fraccion suma=f1+f2;
        Fraccion resta=f1-f2;
        Fraccion division=f1/f2;
        cout<<"Suma: "<<suma.numerador<<"/"<<suma.denominador<<endl;
        cout<<"Resta: "<<resta.numerador<<"/"<<resta.denominador<<endl;
        cout<<"Division: "<<division.numerador<<"/"<<division.denominador<<endl;
    }
    catch(const runtime_error& e)
    {
        cout<<"Error: "<<e.what()<<endl;
    }
    return 0;
}
