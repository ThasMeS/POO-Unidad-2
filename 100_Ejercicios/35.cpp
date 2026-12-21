//35. Descomposicion factorial
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Ingrese un numero entero mayor que 1: "; cin>>n;
    if(n<2) cout<<"Numero no valido"<<endl;
    else
    {
        cout<<n<<" = ";
        int primero=1;
        for(int d=2;d<=n;d++)
            while(n%d==0)
            {
                if(!primero) cout<<" x ";
                cout<<d;
                primero=0;
                n=n/d;
            }
        cout<<endl;
    }
    return 0;
}
