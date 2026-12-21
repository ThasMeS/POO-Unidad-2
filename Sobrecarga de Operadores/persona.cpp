#include<iostream>
#include<stdexcept>
using namespace std;
class Persona
{
public:
    int anios,meses,dias;
    Persona(int a,int m,int d)
    {
        if(a<0 || m<0 || m>11 || d<0 || d>29)
            throw runtime_error("Edad no valida");
        anios=a;
        meses=m;
        dias=d;
    }
    int totalDias() const
    {
        return anios*365+meses*30+dias;
    }
    Persona operator+(const Persona& p) const
    {
        int total=totalDias()+p.totalDias();
        return Persona(total/365,(total%365)/30,(total%365)%30);
    }
    Persona operator-(const Persona& p) const
    {
        int total=totalDias()-p.totalDias();
        if(total<0)
            throw runtime_error("La resta no puede dar una edad negativa");
        return Persona(total/365,(total%365)/30,(total%365)%30);
    }
    bool operator==(const Persona& p) const
    {
        return totalDias()==p.totalDias();
    }
};
int main()
{
    try
    {
        Persona p1(18,5,10),p2(2,3,5);
        Persona suma=p1+p2;
        Persona resta=p1-p2;
        cout<<"Suma de edades: "<<suma.anios<<" anios, "
            <<suma.meses<<" meses y "<<suma.dias<<" dias"<<endl;
        cout<<"Resta de edades: "<<resta.anios<<" anios, "
            <<resta.meses<<" meses y "<<resta.dias<<" dias"<<endl;
        if(p1==p2)
            cout<<"Las edades son iguales"<<endl;
        else
            cout<<"Las edades son diferentes"<<endl;
    }
    catch(const runtime_error& e)
    {
        cout<<"Error: "<<e.what()<<endl;
    }
    return 0;
}
