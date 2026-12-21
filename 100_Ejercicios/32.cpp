//32. Primos en un intervalo
#include<iostream>
using namespace std;
int main()
{
    int a,b,aux,primo;
    cout<<"Ingrese dos limites: "; cin>>a>>b;
    if(a>b) { aux=a; a=b; b=aux; }
    for(int n=a;n<=b;n++)
    {
        primo=1;
        if(n<2) primo=0;
        for(int i=2;i*i<=n;i++) if(n%i==0) primo=0;
        if(primo) cout<<n<<" ";
    }
    cout<<endl;
    return 0;
}
