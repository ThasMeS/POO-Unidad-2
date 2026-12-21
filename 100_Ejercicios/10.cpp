//10. Suma de digitos
#include<iostream>
using namespace std;
int main()
{
    int num,suma=0;
    cout<<"Ingrese un numero entero: ";
    cin>>num;
    num=abs(num);
    while(num>0)
    {
        suma+=num%10;
        num=num/10;
    }
    cout<<"Suma de digitos: "<<suma<<endl;
    return 0;
}