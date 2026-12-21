//95. Suma mediante punteros
#include<iostream>
using namespace std;
int main()
{
    int n,a[100],suma=0;
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    int *p=a;
    for(int i=0;i<n;i++) { suma+=*p; p++; }
    cout<<"Suma: "<<suma<<endl;
    return 0;
}
