//49. MCD recursivo
#include<iostream>
using namespace std;
int mcd(int a,int b)
{
    if(b==0) return a;
    return mcd(b,a%b);
}
int main()
{
    int a,b;
    cout<<"Ingrese dos numeros: "; cin>>a>>b;
    if(a<0) a=-a; if(b<0) b=-b;
    cout<<"MCD: "<<mcd(a,b)<<endl;
    return 0;
}
