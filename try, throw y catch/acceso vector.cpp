#include<iostream>
#include<stdexcept>
using namespace std;
int main()
{
    int v[5]={10,20,30,40,50};
    int pos;
    cout<<"Ingrese una posicion (0 a 4): ";
    cin>>pos;
    try
    {
        if(pos<0 || pos>4)
            throw runtime_error("La posicion esta fuera del rango");
        cout<<"Elemento: "<<v[pos]<<endl;
    }
    catch(const runtime_error& e)
    {
        cout<<"Error: "<<e.what()<<endl;
    }
    return 0;
}
