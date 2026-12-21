//38. Maximo comun divisor
#include<iostream>
using namespace std;
int main()
{
    int a,b,r;
    cout<<"Ingrese dos numeros: "; cin>>a>>b;
    if(a<0) a=-a; if(b<0) b=-b;
    while(b!=0)
    {
        r=a%b;
        a=b;
        b=r;
    }
    cout<<"MCD: "<<a<<endl;
    return 0;
}
