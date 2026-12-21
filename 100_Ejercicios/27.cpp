//27. Numero invertido
#include<iostream>
using namespace std;
int main()
{
    long long num,inv=0;
    cout<<"Ingrese un numero entero: ";
    cin>>num;
    int signo=1;
    if(num<0) { signo=-1; num=-num; }
    while(num>0)
    {
        inv=inv*10+num%10;
        num=num/10;
    }
    cout<<"Numero invertido: "<<inv*signo<<endl;
    return 0;
}