//39. Minimo comun multiplo
#include<iostream>
using namespace std;
int main()
{
    int a,b,x,y,r,mcd;
    cout<<"Ingrese dos numeros: "; cin>>a>>b;
    x=a; y=b;
    if(x<0) x=-x; if(y<0) y=-y;
    int aa=x,bb=y;
    while(bb!=0) { r=aa%bb; aa=bb; bb=r; }
    mcd=aa;
    if(mcd==0) cout<<"MCM: 0"<<endl;
    else cout<<"MCM: "<<(x/mcd)*y<<endl;
    return 0;
}
