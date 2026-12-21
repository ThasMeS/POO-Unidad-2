//9. Ultimo digito
#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Ingrese un numero entero: ";
    cin>>num;
    cout<<"Ultimo digito: "<<abs(num)%10<<endl;
    return 0;
}