//96. Memoria dinamica
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Cantidad de elementos: "; cin>>n;
    if(n<=0) return 0;
    int *a=new int[n];
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Elementos: ";
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    delete[] a;
    return 0;
}
