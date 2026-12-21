//34. Primos gemelos
#include<iostream>
using namespace std;
int main()
{
    int a,b,aux,p1,p2;
    cout<<"Ingrese dos limites: "; cin>>a>>b;
    if(a>b) { aux=a; a=b; b=aux; }
    for(int n=a;n+2<=b;n++)
    {
        p1=1; p2=1;
        if(n<2) p1=0;
        if(n+2<2) p2=0;
        for(int i=2;i*i<=n;i++) if(n%i==0) p1=0;
        for(int i=2;i*i<=n+2;i++) if((n+2)%i==0) p2=0;
        if(p1 && p2) cout<<"("<<n<<", "<<n+2<<")"<<endl;
    }
    return 0;
}
