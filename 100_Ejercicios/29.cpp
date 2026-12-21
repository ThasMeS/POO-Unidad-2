//29. Serie Fibonacci
#include<iostream>
using namespace std;
int main()
{
    int n;
    long long a=0,b=1,c;
    cout<<"Ingrese cantidad de terminos: ";
    cin>>n;
    if(n<=0 || n>93)
        cout<<"Cantidad no valida (1 a 93)"<<endl;
    else
    {
        for(int i=1;i<=n;i++)
        {
            cout<<a<<" ";
            c=a+b;
            a=b;
            b=c;
        }
        cout<<endl;
    }
    return 0;
}