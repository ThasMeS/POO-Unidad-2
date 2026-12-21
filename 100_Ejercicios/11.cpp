//11. Numero positivo o negativo
#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Ingrese un numero: ";
    cin>>num;
    if(num>0)
        cout<<"Positivo"<<endl;
    else if(num<0)
        cout<<"Negativo"<<endl;
    else
        cout<<"Cero"<<endl;
    return 0;
}