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
    bool operator==(const Fraccion& f) const
    {
        return numerador*f.denominador==f.numerador*denominador;
    }
    bool operator<(const Fraccion& f) const
    {
        return numerador*f.denominador<f.numerador*denominador;
    }
};
int main()
{
    try
    {
        Fraccion f1(2,3),f2(4,6),f3(1,2);
        if(f1==f2)
            cout<<"Las fracciones 1 y 2 son equivalentes"<<endl;
        else
            cout<<"Las fracciones 1 y 2 no son equivalentes"<<endl;
        if(f3<f1)
            cout<<"La fraccion 3 es menor que la fraccion 1"<<endl;
        else
            cout<<"La fraccion 3 no es menor que la fraccion 1"<<endl;
    }
    catch(const runtime_error& e)
    {
        cout<<"Error: "<<e.what()<<endl;
    }
    return 0;
}
