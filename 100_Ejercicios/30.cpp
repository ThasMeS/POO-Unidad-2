//30. Adivina el numero
#include<iostream>
using namespace std;
int main()
{
    int secreto=37,intento;
    cout<<"Adivina el numero secreto (entre 1 y 100)"<<endl;
    do
    {
        cout<<"Tu intento: ";
        cin>>intento;
        if(intento<secreto) cout<<"El numero secreto es mayor"<<endl;
        else if(intento>secreto) cout<<"El numero secreto es menor"<<endl;
        else cout<<"Correcto, adivinaste"<<endl;
    }while(intento!=secreto);
    return 0;
}