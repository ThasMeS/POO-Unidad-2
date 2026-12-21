//94. Recorrido de arreglo
#include<iostream>
using namespace std;
int main()
{
    int n,a[100];
    cout<<"Cantidad: "; cin>>n;
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) cin>>a[i];
    int *p=a;
    for(int i=0;i<n;i++)
    {
        cout<<*p<<" ";
        p++;
    }
    cout<<endl;
    return 0;
}
