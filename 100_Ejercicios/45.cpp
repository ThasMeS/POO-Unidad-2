//45. Fibonacci recursivo
#include<iostream>
using namespace std;
long long fibonacci(int n)
{
    if(n==0) return 0;
    if(n==1) return 1;
    return fibonacci(n-1)+fibonacci(n-2);
}
int main()
{
    int n;
    cout<<"Ingrese posicion (0 a 45): "; cin>>n;
    if(n<0 || n>45) cout<<"Posicion no valida"<<endl;
    else cout<<"Fibonacci: "<<fibonacci(n)<<endl;
    return 0;
}
