//46. Suma recursiva
#include<iostream>
using namespace std;
int suma(int n)
{
    if(n<=0) return 0;
    return n+suma(n-1);
}
int main()
{
    int n;
    cout<<"Ingrese N: "; cin>>n;
    if(n<0) cout<<"N no valido"<<endl;
    else cout<<"Suma: "<<suma(n)<<endl;
    return 0;
}
